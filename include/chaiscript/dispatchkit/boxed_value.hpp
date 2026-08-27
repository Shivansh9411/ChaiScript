#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_BOXED_VALUE_HPP_
#define CHAISCRIPT_BOXED_VALUE_HPP_

#include <map>
#include <memory>
#include <type_traits>

#include "../chaiscript_defines.hpp"
#include "any.hpp"
#include "type_info.hpp"

namespace chaiscript {
  /// \brief A wrapper for holding any valid C++ type. All types in ChaiScript are Boxed_Value objects
  /// \sa chaiscript::boxed_cast
  class Boxed_Value {
  public:
    /// used for explicitly creating a "void" object
    struct Void_Type {
    };

  private:
    /// structure which holds the internal state of a Boxed_Value
    /// \todo Get rid of Any and merge it with this, reducing an allocation in the process
    struct Data {
      Data(const Type_Info &ti, chaiscript::detail::Any to, bool is_ref, const void *t_void_ptr, bool t_return_value) noexcept
          : m_type_info(ti)
          , m_obj(std::move(to))
          , m_data_ptr(ti.is_const() ? nullptr : const_cast<void *>(t_void_ptr))
          , m_const_data_ptr(t_void_ptr)
          , m_is_ref(is_ref)
          , m_return_value(t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      Data &operator=(const Data &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

      Data(const Data &) = delete;

      Data(Data &&) = default;
      Data &operator=(Data &&rhs) = default;

      Type_Info m_type_info;
      chaiscript::detail::Any m_obj;
      void *m_data_ptr;
      const void *m_const_data_ptr;
      std::unique_ptr<std::map<std::string, std::shared_ptr<Data>>> m_attrs;
      bool m_is_ref;
      bool m_return_value;
    };

    struct Object_Data {
      static auto get(Boxed_Value::Void_Type, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static auto get(const std::shared_ptr<T> *obj, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static auto get(const std::shared_ptr<T> &obj, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static auto get(std::shared_ptr<T> &&obj, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static auto get(T *t, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static auto get(const T *t, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static auto get(std::reference_wrapper<T> obj, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static auto get(std::unique_ptr<T> &&obj, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static auto get(T t, bool t_return_value) {
    __builtin_trap() /* STUB: not implemented */;
}

      static std::shared_ptr<Data> get() {
    __builtin_trap() /* STUB: not implemented */;
}
    };

  public:
    /// Basic Boxed_Value constructor
    template<typename T, typename = std::enable_if_t<!std::is_same_v<Boxed_Value, std::decay_t<T>>>>
    explicit Boxed_Value(T &&t, bool t_return_value = false)
        : m_data(Object_Data::get(std::forward<T>(t), t_return_value)) {
    }

    /// Unknown-type constructor
    Boxed_Value() = default;

    Boxed_Value(Boxed_Value &&) = default;
    Boxed_Value &operator=(Boxed_Value &&) = default;
    Boxed_Value(const Boxed_Value &) = default;
    Boxed_Value &operator=(const Boxed_Value &) = default;

    void swap(Boxed_Value &rhs) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    /// Copy the values stored in rhs.m_data to m_data.
    /// m_data pointers are not shared in this case
    Boxed_Value assign(const Boxed_Value &rhs) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    const Type_Info &get_type_info() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    /// return true if the object is uninitialized
    bool is_undef() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool is_const() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    /// Mark this Boxed_Value as const (used for script-level const declarations)
    void make_const() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool is_type(const Type_Info &ti) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    auto pointer_sentinel(std::shared_ptr<T> &ptr) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool is_null() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    const chaiscript::detail::Any &get() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool is_ref() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool is_return_value() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    void reset_return_value() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool is_pointer() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    void *get_ptr() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    const void *get_const_ptr() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    Boxed_Value get_attr(const std::string &t_name) {
    __builtin_trap() /* STUB: not implemented */;
}

    Boxed_Value &copy_attrs(const Boxed_Value &t_obj) {
    __builtin_trap() /* STUB: not implemented */;
}

    Boxed_Value &clone_attrs(const Boxed_Value &t_obj) {
    __builtin_trap() /* STUB: not implemented */;
}

    /// \returns true if the two Boxed_Values share the same internal type
    static bool type_match(const Boxed_Value &l, const Boxed_Value &r) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

  private:
    // necessary to avoid hitting the templated && constructor of Boxed_Value
    struct Internal_Construction {
    };

    Boxed_Value(std::shared_ptr<Data> t_data, Internal_Construction)
        : m_data(std::move(t_data)) {
    __builtin_trap() /* STUB: not implemented */;
}

    std::shared_ptr<Data> m_data = Object_Data::get();
  };

  /// @brief Creates a Boxed_Value. If the object passed in is a value type, it is copied. If it is a pointer, std::shared_ptr, or
  /// std::reference_type
  ///        a copy is not made.
  /// @param t The value to box
  ///
  /// Example:
  ///
  /// ~~~{.cpp}
  /// int i;
  /// chaiscript::ChaiScript chai;
  /// chai.add(chaiscript::var(i), "i");
  /// chai.add(chaiscript::var(&i), "ip");
  /// ~~~
  ///
  /// @sa @ref adding_objects
  template<typename T>
  Boxed_Value var(T &&t) {
    __builtin_trap() /* STUB: not implemented */;
}

  namespace detail {
    /// \brief Takes a value, copies it and returns a Boxed_Value object that is immutable
    /// \param[in] t Value to copy and make const
    /// \returns Immutable Boxed_Value
    /// \sa Boxed_Value::is_const
    template<typename T>
    Boxed_Value const_var_impl(const T &t) {
    __builtin_trap() /* STUB: not implemented */;
}

    /// \brief Takes a pointer to a value, adds const to the pointed to type and returns an immutable Boxed_Value.
    ///        Does not copy the pointed to value.
    /// \param[in] t Pointer to make immutable
    /// \returns Immutable Boxed_Value
    /// \sa Boxed_Value::is_const
    template<typename T>
    Boxed_Value const_var_impl(T *t) {
    __builtin_trap() /* STUB: not implemented */;
}

    /// \brief Takes a std::shared_ptr to a value, adds const to the pointed to type and returns an immutable Boxed_Value.
    ///        Does not copy the pointed to value.
    /// \param[in] t Pointer to make immutable
    /// \returns Immutable Boxed_Value
    /// \sa Boxed_Value::is_const
    template<typename T>
    Boxed_Value const_var_impl(const std::shared_ptr<T> &t) {
    __builtin_trap() /* STUB: not implemented */;
}

    /// \brief Takes a std::reference_wrapper value, adds const to the referenced type and returns an immutable Boxed_Value.
    ///        Does not copy the referenced value.
    /// \param[in] t Reference object to make immutable
    /// \returns Immutable Boxed_Value
    /// \sa Boxed_Value::is_const
    template<typename T>
    Boxed_Value const_var_impl(const std::reference_wrapper<T> &t) {
    __builtin_trap() /* STUB: not implemented */;
}
  } // namespace detail

  /// \brief Takes an object and returns an immutable Boxed_Value. If the object is a std::reference or pointer type
  ///        the value is not copied. If it is an object type, it is copied.
  /// \param[in] t Object to make immutable
  /// \returns Immutable Boxed_Value
  /// \sa chaiscript::Boxed_Value::is_const
  /// \sa chaiscript::var
  ///
  /// Example:
  /// \code
  /// enum Colors
  /// {
  ///   Blue,
  ///   Green,
  ///   Red
  /// };
  /// chaiscript::ChaiScript chai
  /// chai.add(chaiscript::const_var(Blue), "Blue"); // add immutable constant
  /// chai.add(chaiscript::const_var(Red), "Red");
  /// chai.add(chaiscript::const_var(Green), "Green");
  /// \endcode
  ///
  /// \todo support C++11 strongly typed enums
  /// \sa \ref adding_objects
  template<typename T>
  Boxed_Value const_var(const T &t) {
    __builtin_trap() /* STUB: not implemented */;
}

  inline Boxed_Value void_var() {
    __builtin_trap() /* STUB: not implemented */;
}

  inline Boxed_Value const_var(bool b) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace chaiscript

#endif
