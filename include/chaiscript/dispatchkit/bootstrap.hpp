// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_BOOTSTRAP_HPP_
#define CHAISCRIPT_BOOTSTRAP_HPP_

#include "../utility/utility.hpp"
#include "register_function.hpp"

/// \brief Classes and functions useful for bootstrapping of ChaiScript and adding of new types
namespace chaiscript::bootstrap {
  template<typename T, typename = typename std::enable_if<std::is_array<T>::value>::type>
  void array(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Adds a copy constructor for the given type to the given Model
  /// \param[in] type The name of the type. The copy constructor will be named "type".
  /// \param[in,out] m The Module to add the copy constructor to
  /// \tparam T The type to add a copy constructor for
  /// \returns The passed in Module
  template<typename T>
  void copy_constructor(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Add all comparison operators for the templated type. Used during bootstrap, also available to users.
  /// \tparam T Type to create comparison operators for
  /// \param[in,out] m module to add comparison operators to
  /// \returns the passed in Module.
  template<typename T>
  void opers_comparison(Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Adds default and copy constructors for the given type
  /// \param[in] type The name of the type to add the constructors for.
  /// \param[in,out] m The Module to add the basic constructors to
  /// \tparam T Type to generate basic constructors for
  /// \returns The passed in Module
  /// \sa copy_constructor
  /// \sa constructor
  template<typename T>
  void basic_constructors(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Adds a constructor for a POD type
  /// \tparam T The type to add the constructor for
  /// \param[in] type The name of the type
  /// \param[in,out] m The Module to add the constructor to
  template<typename T>
  void construct_pod(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Internal function for converting from a string to a value
  /// uses ostream operator >> to perform the conversion
  template<typename Input>
  Input parse_string(const std::string &i) { __builtin_trap() /* STUB: not implemented */; }

  /// Add all common functions for a POD type. All operators, and
  /// common conversions
  template<typename T>
  void bootstrap_pod_type(const std::string &name, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// "clone" function for a shared_ptr type. This is used in the case
  /// where you do not want to make a deep copy of an object during cloning
  /// but want to instead maintain the shared_ptr. It is needed internally
  /// for handling of Proxy_Function object (that is,
  /// function variables.
  template<typename Type>
  auto shared_ptr_clone(const std::shared_ptr<Type> &p) { __builtin_trap() /* STUB: not implemented */; }

  /// Specific version of shared_ptr_clone just for Proxy_Functions
  template<typename Type>
  std::shared_ptr<std::remove_const_t<Type>> shared_ptr_unconst_clone(const std::shared_ptr<std::add_const_t<Type>> &p) { __builtin_trap() /* STUB: not implemented */; }

  /// Assignment function for shared_ptr objects, does not perform a copy of the
  /// object pointed to, instead maintains the shared_ptr concept.
  /// Similar to shared_ptr_clone. Used for Proxy_Function.
  template<typename Type>
  Boxed_Value ptr_assign(Boxed_Value lhs, const std::shared_ptr<Type> &rhs) { __builtin_trap() /* STUB: not implemented */; }

  /// Class consisting of only static functions. All default bootstrapping occurs
  /// from this class.
  class Bootstrap {
  private:
    /// Function allowing for assignment of an unknown type to any other value
    static Boxed_Value unknown_assign(Boxed_Value lhs, Boxed_Value rhs) { __builtin_trap() /* STUB: not implemented */; }

    static void print(const std::string &s) noexcept { __builtin_trap() /* STUB: not implemented */; }

    static void println(const std::string &s) noexcept { __builtin_trap() /* STUB: not implemented */; }

    /// Add all arithmetic operators for PODs
    static void opers_arithmetic_pod(Module &m) { __builtin_trap() /* STUB: not implemented */; }

    /// Create a bound function object. The first param is the function to bind
    /// the remaining parameters are the args to bind into the result
    static Boxed_Value bind_function(const Function_Params &params) { __builtin_trap() /* STUB: not implemented */; }

    static bool has_guard(const Const_Proxy_Function &t_pf) noexcept { __builtin_trap() /* STUB: not implemented */; }

    static Const_Proxy_Function get_guard(const Const_Proxy_Function &t_pf) { __builtin_trap() /* STUB: not implemented */; }

    template<typename FunctionType>
    static std::vector<Boxed_Value> do_return_boxed_value_vector(FunctionType f, const dispatch::Proxy_Function_Base *b) { __builtin_trap() /* STUB: not implemented */; }

    static bool has_parse_tree(const chaiscript::Const_Proxy_Function &t_pf) noexcept { __builtin_trap() /* STUB: not implemented */; }

    static const chaiscript::AST_Node &get_parse_tree(const chaiscript::Const_Proxy_Function &t_pf) { __builtin_trap() /* STUB: not implemented */; }

    template<typename Function>
    static auto return_boxed_value_vector(const Function &f) { __builtin_trap() /* STUB: not implemented */; }

  public:
    /// \brief perform all common bootstrap functions for std::string, void and POD types
    /// \param[in,out] m Module to add bootstrapped functions to
    /// \param[in] t_no_io If true, skip registering print_string and println_string
    static void bootstrap(Module &m) { __builtin_trap() /* STUB: not implemented */; }
  };
} // namespace chaiscript::bootstrap

#endif
