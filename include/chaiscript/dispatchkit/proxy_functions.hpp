// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_PROXY_FUNCTIONS_HPP_
#define CHAISCRIPT_PROXY_FUNCTIONS_HPP_

#include <cassert>
#include <functional>
#include <iterator>
#include <memory>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <vector>

#include "../chaiscript_defines.hpp"
#include "boxed_cast.hpp"
#include "boxed_value.hpp"
#include "dynamic_object.hpp"
#include "function_params.hpp"
#include "proxy_functions_detail.hpp"
#include "type_info.hpp"

namespace chaiscript {
  class Type_Conversions;
  namespace exception {
    class bad_boxed_cast;
    struct arity_error;
  } // namespace exception
} // namespace chaiscript

namespace chaiscript {
  class Boxed_Number;
  struct AST_Node;

  using AST_NodePtr = std::unique_ptr<AST_Node>;

  namespace dispatch {
    template<typename FunctionType>
    std::function<FunctionType> functor(std::shared_ptr<const Proxy_Function_Base> func, const Type_Conversions_State *t_conversions);

    class Param_Types {
    public:
      Param_Types()
          : m_has_types(false) { __builtin_trap() /* STUB: not implemented */; }

      explicit Param_Types(std::vector<std::pair<std::string, Type_Info>> t_types)
          : m_types(std::move(t_types))
          , m_has_types(false) { __builtin_trap() /* STUB: not implemented */; }

      void push_front(std::string t_name, Type_Info t_ti) { __builtin_trap() /* STUB: not implemented */; }

      bool operator==(const Param_Types &t_rhs) const noexcept { __builtin_trap() /* STUB: not implemented */; }

      std::vector<Boxed_Value> convert(Function_Params t_params, const Type_Conversions_State &t_conversions) const { __builtin_trap() /* STUB: not implemented */; }

      // first result: is a match
      // second result: needs conversions
      std::pair<bool, bool> match(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept { __builtin_trap() /* STUB: not implemented */; }

      const std::vector<std::pair<std::string, Type_Info>> &types() const noexcept { __builtin_trap() /* STUB: not implemented */; }

    private:
      void update_has_types() { __builtin_trap() /* STUB: not implemented */; }

      std::vector<std::pair<std::string, Type_Info>> m_types;
      bool m_has_types;
    };

    /**
     * Pure virtual base class for all Proxy_Function implementations
     * Proxy_Functions are a type erasure of type safe C++
     * function calls. At runtime parameter types are expected to be
     * tested against passed in types.
     * Dispatch_Engine only knows how to work with Proxy_Function, no other
     * function classes.
     */
    class Proxy_Function_Base {
    public:
      virtual ~Proxy_Function_Base() = default;

      Boxed_Value operator()(const Function_Params &params, const chaiscript::Type_Conversions_State &t_conversions) const { __builtin_trap() /* STUB: not implemented */; }

      /// Returns a vector containing all of the types of the parameters the function returns/takes
      /// if the function is variadic or takes no arguments (arity of 0 or -1), the returned
      /// value contains exactly 1 Type_Info object: the return type
      /// \returns the types of all parameters.
      const std::vector<Type_Info> &get_param_types() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      virtual bool operator==(const Proxy_Function_Base &) const noexcept = 0;
      virtual bool call_match(const Function_Params &vals, const Type_Conversions_State &t_conversions) const = 0;

      virtual bool is_attribute_function() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      bool has_arithmetic_param() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      virtual std::vector<std::shared_ptr<const Proxy_Function_Base>> get_contained_functions() const { __builtin_trap() /* STUB: not implemented */; }

      //! Return true if the function is a possible match
      //! to the passed in values
      bool filter(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// \returns the number of arguments the function takes or -1 if it is variadic
      int get_arity() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      static bool compare_type_to_param(const Type_Info &ti, const Boxed_Value &bv, const Type_Conversions_State &t_conversions) noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// Returns the Dynamic_Object type name this function is bound to, or empty string if not a Dynamic_Object function
      virtual const std::string &dynamic_object_type_name() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      virtual bool compare_first_type(const Boxed_Value &bv, const Type_Conversions_State &t_conversions) const noexcept { __builtin_trap() /* STUB: not implemented */; }

    protected:
      virtual Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const = 0;

      Proxy_Function_Base(std::vector<Type_Info> t_types, int t_arity)
          : m_types(std::move(t_types))
          , m_arity(t_arity)
          , m_has_arithmetic_param(false) { __builtin_trap() /* STUB: not implemented */; }

      static bool compare_types(const std::vector<Type_Info> &tis, const Function_Params &bvs, const Type_Conversions_State &t_conversions) noexcept { __builtin_trap() /* STUB: not implemented */; }

      std::vector<Type_Info> m_types;
      int m_arity;
      bool m_has_arithmetic_param;
    };
  } // namespace dispatch

  /// \brief Common typedef used for passing of any registered function in ChaiScript
  using Proxy_Function = std::shared_ptr<dispatch::Proxy_Function_Base>;

  /// \brief Const version of Proxy_Function. Points to a const Proxy_Function. This is how most registered functions
  ///        are handled internally.
  using Const_Proxy_Function = std::shared_ptr<const dispatch::Proxy_Function_Base>;

  namespace exception {
    /// \brief  Exception thrown if a function's guard fails
    class guard_error : public std::runtime_error {
    public:
      guard_error() noexcept
          : std::runtime_error("Guard evaluation failed") { __builtin_trap() /* STUB: not implemented */; }

      guard_error(const guard_error &) = default;

      ~guard_error() noexcept override = default;
    };
  } // namespace exception

  namespace dispatch {
    /// A Proxy_Function implementation that is not type safe, the called function
    /// is expecting a vector<Boxed_Value> that it works with how it chooses.
    class Dynamic_Proxy_Function : public Proxy_Function_Base {
    public:
      Dynamic_Proxy_Function(const int t_arity,
                             std::shared_ptr<AST_Node> t_parsenode,
                             Param_Types t_param_types = Param_Types(),
                             Proxy_Function t_guard = Proxy_Function())
          : Proxy_Function_Base(build_param_type_list(t_param_types), t_arity)
          , m_param_types(std::move(t_param_types))
          , m_guard(std::move(t_guard))
          , m_parsenode(std::move(t_parsenode)) { __builtin_trap() /* STUB: not implemented */; }

      bool operator==(const Proxy_Function_Base &rhs) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      bool call_match(const Function_Params &vals, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

      bool has_guard() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      Proxy_Function get_guard() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      bool has_parse_tree() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      const AST_Node &get_parse_tree() const { __builtin_trap() /* STUB: not implemented */; }

    protected:
      bool test_guard(const Function_Params &params, const Type_Conversions_State &t_conversions) const { __builtin_trap() /* STUB: not implemented */; }

      // first result: is a match
      // second result: needs conversions
      std::pair<bool, bool> call_match_internal(const Function_Params &vals, const Type_Conversions_State &t_conversions) const { __builtin_trap() /* STUB: not implemented */; }

    private:
      static std::vector<Type_Info> build_param_type_list(const Param_Types &t_types) { __builtin_trap() /* STUB: not implemented */; }

    protected:
      Param_Types m_param_types;

    private:
      Proxy_Function m_guard;
      std::shared_ptr<AST_Node> m_parsenode;
    };

    template<typename Callable>
    class Dynamic_Proxy_Function_Impl final : public Dynamic_Proxy_Function {
    public:
      Dynamic_Proxy_Function_Impl(Callable t_f,
                                  int t_arity = -1,
                                  std::shared_ptr<AST_Node> t_parsenode = AST_NodePtr(),
                                  Param_Types t_param_types = Param_Types(),
                                  Proxy_Function t_guard = Proxy_Function())
          : Dynamic_Proxy_Function(t_arity, std::move(t_parsenode), std::move(t_param_types), std::move(t_guard))
          , m_f(std::move(t_f)) { __builtin_trap() /* STUB: not implemented */; }

    protected:
      Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      Callable m_f;
    };

    template<typename Callable, typename... Arg>
    Proxy_Function make_dynamic_proxy_function(Callable &&c, Arg &&...a) { __builtin_trap() /* STUB: not implemented */; }

    /// An object used by Bound_Function to represent "_" parameters
    /// of a binding. This allows for unbound parameters during bind.
    struct Placeholder_Object {
    };

    /// An implementation of Proxy_Function that takes a Proxy_Function
    /// and substitutes bound parameters into the parameter list
    /// at runtime, when call() is executed.
    /// it is used for bind(function, param1, _, param2) style calls
    class Bound_Function final : public Proxy_Function_Base {
    public:
      Bound_Function(const Const_Proxy_Function &t_f, const std::vector<Boxed_Value> &t_args)
          : Proxy_Function_Base(build_param_type_info(t_f, t_args),
                                (t_f->get_arity() < 0 ? -1 : static_cast<int>(build_param_type_info(t_f, t_args).size()) - 1))
          , m_f(t_f)
          , m_args(t_args) { __builtin_trap() /* STUB: not implemented */; }

      bool operator==(const Proxy_Function_Base &t_f) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      bool call_match(const Function_Params &vals, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

      std::vector<Const_Proxy_Function> get_contained_functions() const override { __builtin_trap() /* STUB: not implemented */; }

      std::vector<Boxed_Value> build_param_list(const Function_Params &params) const { __builtin_trap() /* STUB: not implemented */; }

    protected:
      static std::vector<Type_Info> build_param_type_info(const Const_Proxy_Function &t_f, const std::vector<Boxed_Value> &t_args) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      Const_Proxy_Function m_f;
      std::vector<Boxed_Value> m_args;
    };

    class Proxy_Function_Impl_Base : public Proxy_Function_Base {
    public:
      explicit Proxy_Function_Impl_Base(const std::vector<Type_Info> &t_types)
          : Proxy_Function_Base(t_types, static_cast<int>(t_types.size()) - 1) { __builtin_trap() /* STUB: not implemented */; }

      bool call_match(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      virtual bool compare_types_with_cast(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept = 0;
    };

    /// For any callable object
    template<typename Func, typename Callable>
    class Proxy_Function_Callable_Impl final : public Proxy_Function_Impl_Base {
    public:
      explicit Proxy_Function_Callable_Impl(Callable f)
          : Proxy_Function_Impl_Base(detail::build_param_type_list(static_cast<Func *>(nullptr)))
          , m_f(std::move(f)) { __builtin_trap() /* STUB: not implemented */; }

      bool compare_types_with_cast(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      bool operator==(const Proxy_Function_Base &t_func) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

    protected:
      Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      Callable m_f;
    };

    class Assignable_Proxy_Function : public Proxy_Function_Impl_Base {
    public:
      explicit Assignable_Proxy_Function(const std::vector<Type_Info> &t_types)
          : Proxy_Function_Impl_Base(t_types) { __builtin_trap() /* STUB: not implemented */; }

      virtual void assign(const std::shared_ptr<const Proxy_Function_Base> &t_rhs) = 0;
    };

    template<typename Func>
    class Assignable_Proxy_Function_Impl final : public Assignable_Proxy_Function {
    public:
      Assignable_Proxy_Function_Impl(std::reference_wrapper<std::function<Func>> t_f, std::shared_ptr<std::function<Func>> t_ptr)
          : Assignable_Proxy_Function(detail::build_param_type_list(static_cast<Func *>(nullptr)))
          , m_f(std::move(t_f))
          , m_shared_ptr_holder(std::move(t_ptr)) { __builtin_trap() /* STUB: not implemented */; }

      bool compare_types_with_cast(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      bool operator==(const Proxy_Function_Base &t_func) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      std::function<Func> internal_function() const { __builtin_trap() /* STUB: not implemented */; }

      void assign(const std::shared_ptr<const Proxy_Function_Base> &t_rhs) override { __builtin_trap() /* STUB: not implemented */; }

    protected:
      Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      std::reference_wrapper<std::function<Func>> m_f;
      std::shared_ptr<std::function<Func>> m_shared_ptr_holder;
    };

    /// Attribute getter Proxy_Function implementation
    template<typename T, typename Class>
    class Attribute_Access final : public Proxy_Function_Base {
    public:
      explicit Attribute_Access(T Class::*t_attr)
          : Proxy_Function_Base(param_types(), 1)
          , m_attr(t_attr) { __builtin_trap() /* STUB: not implemented */; }

      bool is_attribute_function() const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      bool operator==(const Proxy_Function_Base &t_func) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      bool call_match(const Function_Params &vals, const Type_Conversions_State &) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

    protected:
      Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      template<typename Type>
      auto do_call_impl(Class *o) const { __builtin_trap() /* STUB: not implemented */; }

      template<typename Type>
      auto do_call_impl(const Class *o) const { __builtin_trap() /* STUB: not implemented */; }

      static std::vector<Type_Info> param_types() { __builtin_trap() /* STUB: not implemented */; }

      std::vector<Type_Info> m_param_types{user_type<T>(), user_type<Class>()};
      T Class::*m_attr;
    };
  } // namespace dispatch

  namespace exception {
    /// \brief Exception thrown in the case that a method dispatch fails
    ///        because no matching function was found
    ///
    /// May be thrown due to an arity_error, a guard_error or a bad_boxed_cast
    /// exception
    class dispatch_error : public std::runtime_error {
    public:
      dispatch_error(const Function_Params &t_parameters, std::vector<Const_Proxy_Function> t_functions)
          : std::runtime_error("Error with function dispatch")
          , parameters(t_parameters.begin(), t_parameters.end())
          , functions(std::move(t_functions)) { __builtin_trap() /* STUB: not implemented */; }

      dispatch_error(const Function_Params &t_parameters, std::vector<Const_Proxy_Function> t_functions, const std::string &t_desc)
          : std::runtime_error(t_desc)
          , parameters(t_parameters.begin(), t_parameters.end())
          , functions(std::move(t_functions)) { __builtin_trap() /* STUB: not implemented */; }

      dispatch_error(const dispatch_error &) = default;
      ~dispatch_error() noexcept override = default;

      std::vector<Boxed_Value> parameters;
      std::vector<Const_Proxy_Function> functions;
    };
  } // namespace exception

  namespace dispatch {
    namespace detail {
      template<typename FuncType>
      bool types_match_except_for_arithmetic(const FuncType &t_func,
                                             const chaiscript::Function_Params &plist,
                                             const Type_Conversions_State &t_conversions) noexcept { __builtin_trap() /* STUB: not implemented */; }

      template<typename InItr, typename Funcs>
      Boxed_Value dispatch_with_conversions(InItr begin,
                                            const InItr &end,
                                            const chaiscript::Function_Params &plist,
                                            const Type_Conversions_State &t_conversions,
                                            const Funcs &t_funcs) { __builtin_trap() /* STUB: not implemented */; }
    } // namespace detail

    /// Take a vector of functions and a vector of parameters. Attempt to execute
    /// each function against the set of parameters, in order, until a matching
    /// function is found or throw dispatch_error if no matching function is found
    template<typename Funcs>
    Boxed_Value dispatch(const Funcs &funcs, const Function_Params &plist, const Type_Conversions_State &t_conversions) { __builtin_trap() /* STUB: not implemented */; }
  } // namespace dispatch
} // namespace chaiscript

#endif
