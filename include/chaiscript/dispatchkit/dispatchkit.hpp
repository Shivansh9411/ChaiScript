// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_DISPATCHKIT_HPP_
#define CHAISCRIPT_DISPATCHKIT_HPP_

#include <algorithm>
#include <iostream>
#include <list>
#include <map>
#include <memory>
#include <set>
#include <stdexcept>
#include <string>
#include <string_view>
#include <thread>
#include <typeinfo>
#include <utility>
#include <vector>

#include "../chaiscript_defines.hpp"
#include "../chaiscript_threading.hpp"
#include "../utility/quick_flat_map.hpp"
#include "bad_boxed_cast.hpp"
#include "boxed_cast.hpp"
#include "boxed_cast_helper.hpp"
#include "boxed_value.hpp"
#include "dynamic_object.hpp"
#include "proxy_constructors.hpp"
#include "proxy_functions.hpp"
#include "type_conversions.hpp"
#include "type_info.hpp"

namespace chaiscript {
  class Boxed_Number;
} // namespace chaiscript

namespace chaiscript {
  namespace parser {
    class ChaiScript_Parser_Base;
  }
  namespace dispatch {
    class Dynamic_Proxy_Function;
    class Proxy_Function_Base;
    struct Placeholder_Object;
  } // namespace dispatch
} // namespace chaiscript

/// \namespace chaiscript::dispatch
/// \brief Classes and functions specific to the runtime dispatch side of ChaiScript. Some items may be of use to the end user.

namespace chaiscript {
  namespace exception {
    /// Exception thrown in the case that an object name is invalid because it is a reserved word
    class reserved_word_error : public std::runtime_error {
    public:
      explicit reserved_word_error(const std::string &t_word) noexcept
          : std::runtime_error("Reserved word not allowed in object name: " + t_word)
          , m_word(t_word) { __builtin_trap() /* STUB: not implemented */; }

      reserved_word_error(const reserved_word_error &) = default;

      ~reserved_word_error() noexcept override = default;

      std::string word() const { __builtin_trap() /* STUB: not implemented */; }

    private:
      std::string m_word;
    };

    /// Exception thrown in the case that an object name is invalid because it contains illegal characters
    class illegal_name_error : public std::runtime_error {
    public:
      explicit illegal_name_error(const std::string &t_name) noexcept
          : std::runtime_error("Reserved name not allowed in object name: " + t_name)
          , m_name(t_name) { __builtin_trap() /* STUB: not implemented */; }

      illegal_name_error(const illegal_name_error &) = default;

      ~illegal_name_error() noexcept override = default;

      std::string name() const { __builtin_trap() /* STUB: not implemented */; }

    private:
      std::string m_name;
    };

    /// Exception thrown in the case that an object name is invalid because it already exists in current context
    class name_conflict_error : public std::runtime_error {
    public:
      explicit name_conflict_error(const std::string &t_name) noexcept
          : std::runtime_error("Name already exists in current context " + t_name)
          , m_name(t_name) { __builtin_trap() /* STUB: not implemented */; }

      name_conflict_error(const name_conflict_error &) = default;

      ~name_conflict_error() noexcept override = default;

      std::string name() const { __builtin_trap() /* STUB: not implemented */; }

    private:
      std::string m_name;
    };

    /// Exception thrown in the case that a non-const object was added as a shared object
    class global_non_const : public std::runtime_error {
    public:
      global_non_const() noexcept
          : std::runtime_error("a global object must be const") { __builtin_trap() /* STUB: not implemented */; }

      global_non_const(const global_non_const &) = default;
      ~global_non_const() noexcept override = default;
    };

    /// Exception thrown when the ChaiScript call stack exceeds
    /// chaiscript::max_call_depth, signalling runaway recursion before the
    /// native stack can overflow.
    class stack_overflow_error : public std::runtime_error {
    public:
      stack_overflow_error() noexcept
          : std::runtime_error("Maximum call stack depth exceeded") { __builtin_trap() /* STUB: not implemented */; }

      stack_overflow_error(const stack_overflow_error &) = default;
      ~stack_overflow_error() noexcept override = default;
    };
  } // namespace exception

  /// \brief Holds a collection of ChaiScript settings which can be applied to the ChaiScript runtime.
  ///        Used to implement loadable module support.
  class Module {
  public:
    Module &add(Type_Info ti, std::string name) { __builtin_trap() /* STUB: not implemented */; }

    Module &add(Type_Conversion d) { __builtin_trap() /* STUB: not implemented */; }

    Module &add(Proxy_Function f, std::string name) { __builtin_trap() /* STUB: not implemented */; }

    Module &add_global_const(Boxed_Value t_bv, std::string t_name) { __builtin_trap() /* STUB: not implemented */; }

    // Add a bit of ChaiScript to eval during module implementation
    Module &eval(std::string str) { __builtin_trap() /* STUB: not implemented */; }

    template<typename Eval, typename Engine>
    void apply(Eval &t_eval, Engine &t_engine) const { __builtin_trap() /* STUB: not implemented */; }

    bool has_function(const Proxy_Function &new_f, std::string_view name) noexcept { __builtin_trap() /* STUB: not implemented */; }

  private:
    std::vector<std::pair<Type_Info, std::string>> m_typeinfos;
    std::vector<std::pair<Proxy_Function, std::string>> m_funcs;
    std::vector<std::pair<Boxed_Value, std::string>> m_globals;
    std::vector<std::string> m_evals;
    std::vector<Type_Conversion> m_conversions;

    template<typename T, typename InItr>
    static void apply(InItr begin, const InItr end, T &t) { __builtin_trap() /* STUB: not implemented */; }

    template<typename T, typename InItr>
    static void apply_globals(InItr begin, InItr end, T &t) { __builtin_trap() /* STUB: not implemented */; }

    template<typename T, typename InItr>
    static void apply_single(InItr begin, InItr end, T &t) { __builtin_trap() /* STUB: not implemented */; }

    template<typename T, typename InItr>
    static void apply_eval(InItr begin, InItr end, T &t) { __builtin_trap() /* STUB: not implemented */; }
  };

  /// Convenience typedef for Module objects to be added to the ChaiScript runtime
  using ModulePtr = std::shared_ptr<Module>;

  namespace detail {
    /// A Proxy_Function implementation that is able to take
    /// a vector of Proxy_Functions and perform a dispatch on them. It is
    /// used specifically in the case of dealing with Function object variables
    class Dispatch_Function final : public dispatch::Proxy_Function_Base {
    public:
      explicit Dispatch_Function(std::vector<Proxy_Function> t_funcs)
          : Proxy_Function_Base(build_type_infos(t_funcs), calculate_arity(t_funcs))
          , m_funcs(std::move(t_funcs)) { __builtin_trap() /* STUB: not implemented */; }

      bool operator==(const dispatch::Proxy_Function_Base &rhs) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      std::vector<Const_Proxy_Function> get_contained_functions() const override { __builtin_trap() /* STUB: not implemented */; }

      static int calculate_arity(const std::vector<Proxy_Function> &t_funcs) noexcept { __builtin_trap() /* STUB: not implemented */; }

      bool call_match(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

    protected:
      Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      std::vector<Proxy_Function> m_funcs;

      static std::vector<Type_Info> build_type_infos(const std::vector<Proxy_Function> &t_funcs) { __builtin_trap() /* STUB: not implemented */; }
    };
  } // namespace detail

  namespace detail {
    struct Stack_Holder {
      template<class T>
      using SmallVector = std::vector<T>;

      using Scope = utility::QuickFlatMap<std::string, Boxed_Value, str_equal>;
      using StackData = SmallVector<Scope>;
      using Stacks = SmallVector<StackData>;
      using Call_Param_List = SmallVector<Boxed_Value>;
      using Call_Params = SmallVector<Call_Param_List>;

      Stack_Holder() { __builtin_trap() /* STUB: not implemented */; }

      void push_stack_data() { __builtin_trap() /* STUB: not implemented */; }

      void push_stack() { __builtin_trap() /* STUB: not implemented */; }

      void push_call_params() { __builtin_trap() /* STUB: not implemented */; }

      Stacks stacks;
      Call_Params call_params;

      int call_depth = 0;
    };

    /// Main class for the dispatchkit. Handles management
    /// of the object stack, functions and registered types.
    class Dispatch_Engine {
    public:
      using Type_Name_Map = std::map<std::string, chaiscript::Type_Info, str_less>;
      using Scope = utility::QuickFlatMap<std::string, Boxed_Value, str_equal>;
      using StackData = Stack_Holder::StackData;

      struct State {
        utility::QuickFlatMap<std::string, std::shared_ptr<std::vector<Proxy_Function>>, str_equal> m_functions;
        utility::QuickFlatMap<std::string, Proxy_Function, str_equal> m_function_objects;
        utility::QuickFlatMap<std::string, Boxed_Value, str_equal> m_boxed_functions;
        std::map<std::string, Boxed_Value, str_less> m_global_objects;
        Type_Name_Map m_types;
      };

      explicit Dispatch_Engine(chaiscript::parser::ChaiScript_Parser_Base &parser)
          : m_stack_holder()
          , m_parser(parser) { __builtin_trap() /* STUB: not implemented */; }

      ~Dispatch_Engine() { __builtin_trap() /* STUB: not implemented */; }

      Dispatch_Engine(const Dispatch_Engine &) = delete;
      Dispatch_Engine &operator=(const Dispatch_Engine &) = delete;
      Dispatch_Engine(Dispatch_Engine &&) = delete;
      Dispatch_Engine &operator=(Dispatch_Engine &&) = delete;

#ifndef CHAISCRIPT_NO_THREADS
      /// Track an async thread so it can be joined during destruction
      void track_async_thread(std::thread t_thread) { __builtin_trap() /* STUB: not implemented */; }
#endif

      /// \brief casts an object while applying any Dynamic_Conversion available
      template<typename Type>
      decltype(auto) boxed_cast(const Boxed_Value &bv) const { __builtin_trap() /* STUB: not implemented */; }

      /// Add a new conversion for upcasting to a base class
      void add(const Type_Conversion &d) { __builtin_trap() /* STUB: not implemented */; }

      /// Add a new named Proxy_Function to the system
      void add(const Proxy_Function &f, const std::string &name) { __builtin_trap() /* STUB: not implemented */; }

      /// Set the value of an object, by name. If the object
      /// is not available in the current scope it is created
      void add(Boxed_Value obj, const std::string &name) { __builtin_trap() /* STUB: not implemented */; }

      /// Adds a named object to the current scope
      /// \warning This version does not check the validity of the name
      /// it is meant for internal use only
      Boxed_Value &add_get_object(std::string t_name, Boxed_Value obj, Stack_Holder &t_holder) { __builtin_trap() /* STUB: not implemented */; }

      /// Adds a named object to the current scope
      /// \warning This version does not check the validity of the name
      /// it is meant for internal use only
      void add_object(std::string t_name, Boxed_Value obj, Stack_Holder &t_holder) { __builtin_trap() /* STUB: not implemented */; }

      /// Adds a named object to the current scope
      /// \warning This version does not check the validity of the name
      /// it is meant for internal use only
      void add_object(const std::string &name, Boxed_Value obj) { __builtin_trap() /* STUB: not implemented */; }

      /// Adds a new global shared object, between all the threads
      void add_global_const(const Boxed_Value &obj, const std::string &name) { __builtin_trap() /* STUB: not implemented */; }

      /// Adds a new global (non-const) shared object, between all the threads
      Boxed_Value add_global_no_throw(Boxed_Value obj, std::string name) { __builtin_trap() /* STUB: not implemented */; }

      /// Adds a new global (non-const) shared object, between all the threads
      void add_global(Boxed_Value obj, std::string name) { __builtin_trap() /* STUB: not implemented */; }

      /// Updates an existing global shared object or adds a new global shared object if not found
      void set_global(Boxed_Value obj, std::string name) { __builtin_trap() /* STUB: not implemented */; }

      /// Adds a new scope to the stack
      void new_scope() { __builtin_trap() /* STUB: not implemented */; }

      /// Pops the current scope from the stack
      void pop_scope() { __builtin_trap() /* STUB: not implemented */; }

      /// Adds a new scope to the stack
      static void new_scope(Stack_Holder &t_holder) { __builtin_trap() /* STUB: not implemented */; }

      /// Pops the current scope from the stack
      static void pop_scope(Stack_Holder &t_holder) { __builtin_trap() /* STUB: not implemented */; }

      /// Pushes a new stack on to the list of stacks
      static void new_stack(Stack_Holder &t_holder) { __builtin_trap() /* STUB: not implemented */; }

      static void pop_stack(Stack_Holder &t_holder) { __builtin_trap() /* STUB: not implemented */; }

      /// Searches the current stack for an object of the given name
      /// includes a special overload for the _ place holder object to
      /// ensure that it is always in scope.
      Boxed_Value get_object(std::string_view name, std::atomic_uint_fast32_t &t_loc, Stack_Holder &t_holder) const { __builtin_trap() /* STUB: not implemented */; }

      /// Registers a new named type
      void add(const Type_Info &ti, const std::string &name) { __builtin_trap() /* STUB: not implemented */; }

      /// Returns the type info for a named type
      Type_Info get_type(std::string_view name, bool t_throw = true) const { __builtin_trap() /* STUB: not implemented */; }

      /// Returns the registered name of a known type_info object
      /// compares the "bare_type_info" for the broadest possible
      /// match
      std::string get_type_name(const Type_Info &ti) const { __builtin_trap() /* STUB: not implemented */; }

      /// Return all registered types
      std::vector<std::pair<std::string, Type_Info>> get_types() const { __builtin_trap() /* STUB: not implemented */; }

      std::shared_ptr<std::vector<Proxy_Function>> get_method_missing_functions() const { __builtin_trap() /* STUB: not implemented */; }

      /// Return a function by name
      std::pair<size_t, std::shared_ptr<std::vector<Proxy_Function>>> get_function(std::string_view t_name, const size_t t_hint) const { __builtin_trap() /* STUB: not implemented */; }

      /// \returns a function object (Boxed_Value wrapper) if it exists
      /// \throws std::range_error if it does not
      Boxed_Value get_function_object(const std::string &t_name) const { __builtin_trap() /* STUB: not implemented */; }

      /// \returns a function object (Boxed_Value wrapper) if it exists
      /// \throws std::range_error if it does not
      /// \warn does not obtain a mutex lock. \sa get_function_object for public version
      std::pair<size_t, Boxed_Value> get_function_object_int(std::string_view t_name, const size_t t_hint) const { __builtin_trap() /* STUB: not implemented */; }

      /// Return true if a function exists
      bool function_exists(std::string_view name) const { __builtin_trap() /* STUB: not implemented */; }

      /// \returns All values in the local thread state in the parent scope, or if it doesn't exist,
      ///          the current scope.
      std::map<std::string, Boxed_Value> get_parent_locals() const { __builtin_trap() /* STUB: not implemented */; }

      /// \returns All values in the local thread state, added through the add() function
      std::map<std::string, Boxed_Value> get_locals() const { __builtin_trap() /* STUB: not implemented */; }

      /// \brief Sets all of the locals for the current thread state.
      ///
      /// \param[in] t_locals The map<name, value> set of variables to replace the current state with
      ///
      /// Any existing locals are removed and the given set of variables is added
      void set_locals(const std::map<std::string, Boxed_Value> &t_locals) { __builtin_trap() /* STUB: not implemented */; }

      ///
      /// Get a map of all objects that can be seen from the current scope in a scripting context
      ///
      std::map<std::string, Boxed_Value> get_scripting_objects() const { __builtin_trap() /* STUB: not implemented */; }

      ///
      /// Get a map of all functions that can be seen from a scripting context
      ///
      std::map<std::string, Boxed_Value> get_function_objects() const { __builtin_trap() /* STUB: not implemented */; }

      /// Get a vector of all registered functions
      std::vector<std::pair<std::string, Proxy_Function>> get_functions() const { __builtin_trap() /* STUB: not implemented */; }

      const Type_Conversions &conversions() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      static bool is_attribute_call(const std::vector<Proxy_Function> &t_funs,
                                    const Function_Params &t_params,
                                    bool t_has_params,
                                    const Type_Conversions_State &t_conversions) noexcept { __builtin_trap() /* STUB: not implemented */; }

#ifdef CHAISCRIPT_MSVC
// MSVC is unable to recognize that "rethrow_exception" causes the function to return
// so we must disable it here.
#pragma warning(push)
#pragma warning(disable : 4715)
#endif
      Boxed_Value call_member(const std::string &t_name,
                              std::atomic_uint_fast32_t &t_loc,
                              const Function_Params &params,
                              bool t_has_params,
                              const Type_Conversions_State &t_conversions) { __builtin_trap() /* STUB: not implemented */; }
#ifdef CHAISCRIPT_MSVC
#pragma warning(pop)
#endif

      Boxed_Value call_function(std::string_view t_name,
                                std::atomic_uint_fast32_t &t_loc,
                                const Function_Params &params,
                                const Type_Conversions_State &t_conversions) const { __builtin_trap() /* STUB: not implemented */; }

      /// Dump object info to stdout
      void dump_object(const Boxed_Value &o) const { __builtin_trap() /* STUB: not implemented */; }

      /// Dump type info to stdout
      void dump_type(const Type_Info &type) const { __builtin_trap() /* STUB: not implemented */; }

      /// Dump function to stdout
      void dump_function(const std::pair<const std::string, Proxy_Function> &f) const { __builtin_trap() /* STUB: not implemented */; }

      /// Returns true if a call can be made that consists of the first parameter
      /// (the function) with the remaining parameters as its arguments.
      Boxed_Value call_exists(const Function_Params &params) const { __builtin_trap() /* STUB: not implemented */; }

      /// Dump all system info to stdout
      void dump_system() const { __builtin_trap() /* STUB: not implemented */; }

      /// return true if the Boxed_Value matches the registered type by name
      bool is_type(const Boxed_Value &r, std::string_view user_typename) const noexcept { __builtin_trap() /* STUB: not implemented */; }

      std::string type_name(const Boxed_Value &obj) const { __builtin_trap() /* STUB: not implemented */; }

      State get_state() const { __builtin_trap() /* STUB: not implemented */; }

      void set_state(const State &t_state) { __builtin_trap() /* STUB: not implemented */; }

      static void save_function_params(Stack_Holder &t_s, std::vector<Boxed_Value> &&t_params) { __builtin_trap() /* STUB: not implemented */; }

      static void save_function_params(Stack_Holder &t_s, const Function_Params &t_params) { __builtin_trap() /* STUB: not implemented */; }

      void save_function_params(std::vector<Boxed_Value> &&t_params) { __builtin_trap() /* STUB: not implemented */; }

      void save_function_params(const Function_Params &t_params) { __builtin_trap() /* STUB: not implemented */; }

      void new_function_call(Stack_Holder &t_s, Type_Conversions::Conversion_Saves &t_saves) { __builtin_trap() /* STUB: not implemented */; }

      void pop_function_call(Stack_Holder &t_s, Type_Conversions::Conversion_Saves &t_saves) { __builtin_trap() /* STUB: not implemented */; }

      void new_function_call() { __builtin_trap() /* STUB: not implemented */; }

      void pop_function_call() { __builtin_trap() /* STUB: not implemented */; }

      Stack_Holder &get_stack_holder() noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// Returns the current stack
      /// make const/non const versions
      const StackData &get_stack_data() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      static StackData &get_stack_data(Stack_Holder &t_holder) noexcept { __builtin_trap() /* STUB: not implemented */; }

      StackData &get_stack_data() noexcept { __builtin_trap() /* STUB: not implemented */; }

      parser::ChaiScript_Parser_Base &get_parser() noexcept { __builtin_trap() /* STUB: not implemented */; }

    private:
      const decltype(State::m_boxed_functions) &get_boxed_functions_int() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      decltype(State::m_boxed_functions) &get_boxed_functions_int() noexcept { __builtin_trap() /* STUB: not implemented */; }

      const decltype(State::m_function_objects) &get_function_objects_int() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      decltype(State::m_function_objects) &get_function_objects_int() noexcept { __builtin_trap() /* STUB: not implemented */; }

      const decltype(State::m_functions) &get_functions_int() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      decltype(State::m_functions) &get_functions_int() noexcept { __builtin_trap() /* STUB: not implemented */; }

      static bool function_less_than(const Proxy_Function &lhs, const Proxy_Function &rhs) noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// Implementation detail for adding a function.
      /// \throws exception::name_conflict_error if there's a function matching the given one being added
      void add_function(const Proxy_Function &t_f, const std::string &t_name) { __builtin_trap() /* STUB: not implemented */; }

      void join_async_threads() { __builtin_trap() /* STUB: not implemented */; }

      mutable chaiscript::detail::threading::shared_mutex m_mutex;

      Type_Conversions m_conversions;
      chaiscript::detail::threading::Thread_Storage<Stack_Holder> m_stack_holder;
      std::reference_wrapper<parser::ChaiScript_Parser_Base> m_parser;

      mutable std::atomic_uint_fast32_t m_method_missing_loc = {0};

      State m_state;

#ifndef CHAISCRIPT_NO_THREADS
      mutable chaiscript::detail::threading::shared_mutex m_async_mutex;
      std::vector<std::thread> m_async_threads;
#endif
    };

    class Dispatch_State {
    public:
      explicit Dispatch_State(Dispatch_Engine &t_engine)
          : m_engine(t_engine)
          , m_stack_holder(t_engine.get_stack_holder())
          , m_conversions(t_engine.conversions(), t_engine.conversions().conversion_saves()) { __builtin_trap() /* STUB: not implemented */; }

      Dispatch_Engine *operator->() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      Dispatch_Engine &operator*() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      Stack_Holder &stack_holder() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      const Type_Conversions_State &conversions() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      Type_Conversions::Conversion_Saves &conversion_saves() const noexcept { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value &add_get_object(const std::string &t_name, Boxed_Value obj) const { __builtin_trap() /* STUB: not implemented */; }

      void add_object(const std::string &t_name, Boxed_Value obj) const { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value get_object(std::string_view t_name, std::atomic_uint_fast32_t &t_loc) const { __builtin_trap() /* STUB: not implemented */; }

    private:
      std::reference_wrapper<Dispatch_Engine> m_engine;
      std::reference_wrapper<Stack_Holder> m_stack_holder;
      Type_Conversions_State m_conversions;
    };
  } // namespace detail
} // namespace chaiscript

#endif
