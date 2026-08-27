#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_DYNAMIC_CAST_CONVERSION_HPP_
#define CHAISCRIPT_DYNAMIC_CAST_CONVERSION_HPP_

#include <algorithm>
#include <atomic>
#include <memory>
#include <set>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <typeinfo>

#include "../chaiscript_threading.hpp"
#include "../utility/static_string.hpp"
#include "bad_boxed_cast.hpp"
#include "boxed_cast_helper.hpp"
#include "boxed_value.hpp"
#include "type_info.hpp"

namespace chaiscript {
  namespace exception {
    /// \brief Error thrown when there's a problem with type conversion
    class conversion_error : public bad_boxed_cast {
    public:
      conversion_error(const Type_Info t_to, const Type_Info t_from, const utility::Static_String what) noexcept
          : bad_boxed_cast(t_from, (*t_to.bare_type_info()), what)
          , type_to(t_to) {
    __builtin_trap() /* STUB: not implemented */;
}

      Type_Info type_to;
    };

    class bad_boxed_dynamic_cast : public bad_boxed_cast {
    public:
      bad_boxed_dynamic_cast(const Type_Info &t_from, const std::type_info &t_to, const utility::Static_String &t_what) noexcept
          : bad_boxed_cast(t_from, t_to, t_what) {
    __builtin_trap() /* STUB: not implemented */;
}

      bad_boxed_dynamic_cast(const Type_Info &t_from, const std::type_info &t_to) noexcept
          : bad_boxed_cast(t_from, t_to) {
    __builtin_trap() /* STUB: not implemented */;
}

      explicit bad_boxed_dynamic_cast(const utility::Static_String &w) noexcept
          : bad_boxed_cast(w) {
    __builtin_trap() /* STUB: not implemented */;
}

      bad_boxed_dynamic_cast(const bad_boxed_dynamic_cast &) = default;

      ~bad_boxed_dynamic_cast() noexcept override = default;
    };

    class bad_boxed_type_cast : public bad_boxed_cast {
    public:
      bad_boxed_type_cast(const Type_Info &t_from, const std::type_info &t_to, const utility::Static_String &t_what) noexcept
          : bad_boxed_cast(t_from, t_to, t_what) {
    __builtin_trap() /* STUB: not implemented */;
}

      bad_boxed_type_cast(const Type_Info &t_from, const std::type_info &t_to) noexcept
          : bad_boxed_cast(t_from, t_to) {
    __builtin_trap() /* STUB: not implemented */;
}

      explicit bad_boxed_type_cast(const utility::Static_String &w) noexcept
          : bad_boxed_cast(w) {
    __builtin_trap() /* STUB: not implemented */;
}

      bad_boxed_type_cast(const bad_boxed_type_cast &) = default;

      ~bad_boxed_type_cast() noexcept override = default;
    };
  } // namespace exception

  namespace detail {
    class Type_Conversion_Base {
    public:
      virtual Boxed_Value convert(const Boxed_Value &from) const = 0;
      virtual Boxed_Value convert_down(const Boxed_Value &to) const = 0;

      const Type_Info &to() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
      const Type_Info &from() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      virtual bool bidir() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      virtual ~Type_Conversion_Base() = default;

    protected:
      Type_Conversion_Base(Type_Info t_to, Type_Info t_from)
          : m_to(std::move(t_to))
          , m_from(std::move(t_from)) {
    __builtin_trap() /* STUB: not implemented */;
}

    private:
      const Type_Info m_to;
      const Type_Info m_from;
    };

    template<typename From, typename To>
    class Static_Caster {
    public:
      static Boxed_Value cast(const Boxed_Value &t_from) {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    template<typename From, typename To>
    class Dynamic_Caster {
    public:
      static Boxed_Value cast(const Boxed_Value &t_from) {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    template<typename Base, typename Derived>
    class Dynamic_Conversion_Impl : public Type_Conversion_Base {
    public:
      Dynamic_Conversion_Impl()
          : Type_Conversion_Base(chaiscript::user_type<Base>(), chaiscript::user_type<Derived>()) {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value convert_down(const Boxed_Value &t_base) const override {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value convert(const Boxed_Value &t_derived) const override {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    template<typename Base, typename Derived>
    class Static_Conversion_Impl : public Type_Conversion_Base {
    public:
      Static_Conversion_Impl()
          : Type_Conversion_Base(chaiscript::user_type<Base>(), chaiscript::user_type<Derived>()) {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value convert_down(const Boxed_Value &t_base) const override {
    __builtin_trap() /* STUB: not implemented */;
}

      bool bidir() const noexcept override {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value convert(const Boxed_Value &t_derived) const override {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    template<typename Callable>
    class Type_Conversion_Impl : public Type_Conversion_Base {
    public:
      Type_Conversion_Impl(Type_Info t_from, Type_Info t_to, Callable t_func)
          : Type_Conversion_Base(t_to, t_from)
          , m_func(std::move(t_func)) {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value convert_down(const Boxed_Value &) const override {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value convert(const Boxed_Value &t_from) const override {
    __builtin_trap() /* STUB: not implemented */;
}

      bool bidir() const noexcept override {
    __builtin_trap() /* STUB: not implemented */;
}

    private:
      Callable m_func;
    };
  } // namespace detail

  class Type_Conversions {
  public:
    struct Conversion_Saves {
      bool enabled = false;
      std::vector<Boxed_Value> saves;
    };

    struct Less_Than {
      bool operator()(const std::type_info *t_lhs, const std::type_info *t_rhs) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    Type_Conversions()
        : m_mutex()
        , m_conversions()
        , m_convertableTypes()
        , m_num_types(0) {
    __builtin_trap() /* STUB: not implemented */;
}

    Type_Conversions(const Type_Conversions &t_other) = delete;
    Type_Conversions(Type_Conversions &&) = delete;

    Type_Conversions &operator=(const Type_Conversions &) = delete;
    Type_Conversions &operator=(Type_Conversions &&) = delete;

    const std::set<const std::type_info *, Less_Than> &thread_cache() const {
    __builtin_trap() /* STUB: not implemented */;
}

    void add_conversion(const std::shared_ptr<detail::Type_Conversion_Base> &conversion) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    bool convertable_type() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename To, typename From>
    bool converts() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool converts(const Type_Info &to, const Type_Info &from) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename To>
    Boxed_Value boxed_type_conversion(Conversion_Saves &t_saves, const Boxed_Value &from) const {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename From>
    Boxed_Value boxed_type_down_conversion(Conversion_Saves &t_saves, const Boxed_Value &to) const {
    __builtin_trap() /* STUB: not implemented */;
}

    Boxed_Value boxed_type_conversion(const Type_Info &to, Conversion_Saves &t_saves, const Boxed_Value &from) const {
    __builtin_trap() /* STUB: not implemented */;
}

    Boxed_Value boxed_type_down_conversion(const Type_Info &from, Conversion_Saves &t_saves, const Boxed_Value &to) const {
    __builtin_trap() /* STUB: not implemented */;
}

    static void enable_conversion_saves(Conversion_Saves &t_saves, bool t_val) {
    __builtin_trap() /* STUB: not implemented */;
}

    std::vector<Boxed_Value> take_saves(Conversion_Saves &t_saves) {
    __builtin_trap() /* STUB: not implemented */;
}

    bool has_conversion(const Type_Info &to, const Type_Info &from) const {
    __builtin_trap() /* STUB: not implemented */;
}

    std::shared_ptr<detail::Type_Conversion_Base> get_conversion(const Type_Info &to, const Type_Info &from) const {
    __builtin_trap() /* STUB: not implemented */;
}

    Conversion_Saves &conversion_saves() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

  private:
    std::set<std::shared_ptr<detail::Type_Conversion_Base>>::const_iterator find_bidir(const Type_Info &to, const Type_Info &from) const {
    __builtin_trap() /* STUB: not implemented */;
}

    std::set<std::shared_ptr<detail::Type_Conversion_Base>>::const_iterator find(const Type_Info &to, const Type_Info &from) const {
    __builtin_trap() /* STUB: not implemented */;
}

    std::set<std::shared_ptr<detail::Type_Conversion_Base>> get_conversions() const {
    __builtin_trap() /* STUB: not implemented */;
}

    mutable chaiscript::detail::threading::shared_mutex m_mutex;
    std::set<std::shared_ptr<detail::Type_Conversion_Base>> m_conversions;
    std::set<const std::type_info *, Less_Than> m_convertableTypes;
    std::atomic_size_t m_num_types;
    mutable chaiscript::detail::threading::Thread_Storage<std::set<const std::type_info *, Less_Than>> m_thread_cache;
    mutable chaiscript::detail::threading::Thread_Storage<Conversion_Saves> m_conversion_saves;
  };

  class Type_Conversions_State {
  public:
    Type_Conversions_State(const Type_Conversions &t_conversions, Type_Conversions::Conversion_Saves &t_saves)
        : m_conversions(t_conversions)
        , m_saves(t_saves) {
    __builtin_trap() /* STUB: not implemented */;
}

    const Type_Conversions *operator->() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    const Type_Conversions *get() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    Type_Conversions::Conversion_Saves &saves() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

  private:
    std::reference_wrapper<const Type_Conversions> m_conversions;
    std::reference_wrapper<Type_Conversions::Conversion_Saves> m_saves;
  };

  using Type_Conversion = std::shared_ptr<chaiscript::detail::Type_Conversion_Base>;

  /// \brief Used to register a to / parent class relationship with ChaiScript. Necessary if you
  ///        want automatic conversions up your inheritance hierarchy.
  ///
  /// Create a new to class registration for applying to a module or to the ChaiScript engine
  /// Currently, due to limitations in module loading on Windows, and for the sake of portability,
  /// if you have a type that is introduced in a loadable module and is used by multiple modules
  /// (through a tertiary dll that is shared between the modules, static linking the new type
  /// into both loadable modules would not be portable), you need to register the type
  /// relationship in all modules that use the newly added type in a polymorphic way.
  ///
  /// Example:
  /// \code
  /// class Base
  /// {};
  /// class Derived : public Base
  /// {};
  ///
  /// chaiscript::ChaiScript chai;
  /// chai.add(chaiscript::to_class<Base, Derived>());
  /// \endcode
  ///
  template<typename Base, typename Derived>
  Type_Conversion base_class() {
    __builtin_trap() /* STUB: not implemented */;
}

  template<typename Callable>
  Type_Conversion type_conversion(const Type_Info &t_from, const Type_Info &t_to, const Callable &t_func) {
    __builtin_trap() /* STUB: not implemented */;
}

  template<typename From, typename To, typename Callable>
  Type_Conversion type_conversion(const Callable &t_function) {
    __builtin_trap() /* STUB: not implemented */;
}

  template<typename From, typename To>
  Type_Conversion type_conversion() {
    __builtin_trap() /* STUB: not implemented */;
}

  namespace detail {
    template<typename T>
    struct is_std_vector : std::false_type {};

    template<typename T, typename A>
    struct is_std_vector<std::vector<T, A>> : std::true_type {};

    template<typename T>
    T convert_vector_element(const Boxed_Value &bv) {
    __builtin_trap() /* STUB: not implemented */;
}
  } // namespace detail

  template<typename To>
  Type_Conversion vector_conversion() {
    __builtin_trap() /* STUB: not implemented */;
}

  template<typename To>
  Type_Conversion map_conversion() {
    __builtin_trap() /* STUB: not implemented */;
}

  template<typename Left, typename Right>
  Type_Conversion pair_conversion() {
    __builtin_trap() /* STUB: not implemented */;
}
} // namespace chaiscript

#endif
