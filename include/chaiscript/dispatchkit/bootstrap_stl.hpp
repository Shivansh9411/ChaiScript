// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

/// \file
/// This file contains utility functions for registration of STL container
/// classes. The methodology used is based on the SGI STL concepts.
/// http://www.sgi.com/tech/stl/table_of_contents.html

#ifndef CHAISCRIPT_BOOTSTRAP_STL_HPP_
#define CHAISCRIPT_BOOTSTRAP_STL_HPP_

#include <functional>
#include <memory>
#include <stdexcept>
#include <type_traits>
#include <typeinfo>
#include <vector>

#include "bootstrap.hpp"
#include "boxed_value.hpp"
#include "dispatchkit.hpp"
#include "operators.hpp"
#include "proxy_constructors.hpp"
#include "register_function.hpp"
#include "type_info.hpp"

namespace chaiscript::bootstrap::standard_library {
  /// Bidir_Range, based on the D concept of ranges.
  /// \todo Update the Range code to base its capabilities on
  ///       the user_typetraits of the iterator passed in
  template<typename Container, typename IterType>
  struct Bidir_Range {
    using container_type = Container;

    constexpr Bidir_Range(Container &c)
        : m_begin(c.begin())
        , m_end(c.end()) { }

    constexpr bool empty() const noexcept { return {}; }

    constexpr void pop_front() { }

    constexpr void pop_back() { }

    constexpr decltype(auto) front() const { }

    constexpr decltype(auto) back() const { }

    IterType m_begin;
    IterType m_end;
  };

  namespace detail {
    template<typename T>
    size_t count(const T &t_target, const typename T::key_type &t_key) { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    Boxed_Value find(const T &t_target, const typename T::key_type &t_key) { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    void insert(T &t_target, const T &t_other) { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    void insert_ref(T &t_target, const typename T::value_type &t_val) { __builtin_trap() /* STUB: not implemented */; }

    /// Add Bidir_Range support for the given ContainerType
    template<typename Bidir_Type>
    void input_range_type_impl(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

    /// Algorithm for inserting at a specific position into a container
    template<typename Type>
    void insert_at(Type &container, int pos, const typename Type::value_type &v) { __builtin_trap() /* STUB: not implemented */; }

    /// Algorithm for erasing a specific position from a container
    template<typename Type>
    void erase_at(Type &container, int pos) { __builtin_trap() /* STUB: not implemented */; }
  } // namespace detail

  template<typename ContainerType>
  void input_range_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add random_access_container concept to the given ContainerType
  /// http://www.sgi.com/tech/stl/RandomAccessContainer.html
  template<typename ContainerType>
  void random_access_container_type(const std::string & /*type*/, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add assignable concept to the given ContainerType
  /// http://www.sgi.com/tech/stl/Assignable.html
  template<typename ContainerType>
  void assignable_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add container resize concept to the given ContainerType
  /// http://www.cplusplus.com/reference/stl/
  template<typename ContainerType>
  void resizable_type(const std::string & /*type*/, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add container reserve concept to the given ContainerType
  /// http://www.cplusplus.com/reference/stl/
  template<typename ContainerType>
  void reservable_type(const std::string & /*type*/, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add container concept to the given ContainerType
  /// http://www.sgi.com/tech/stl/Container.html
  template<typename ContainerType>
  void container_type(const std::string & /*type*/, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add default constructable concept to the given Type
  /// http://www.sgi.com/tech/stl/DefaultConstructible.html
  template<typename Type>
  void default_constructible_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add sequence concept to the given ContainerType
  /// http://www.sgi.com/tech/stl/Sequence.html
  template<typename ContainerType>
  void sequence_type(const std::string & /*type*/, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add back insertion sequence concept to the given ContainerType
  /// http://www.sgi.com/tech/stl/BackInsertionSequence.html
  template<typename ContainerType>
  void back_insertion_sequence_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Front insertion sequence
  /// http://www.sgi.com/tech/stl/FrontInsertionSequence.html
  template<typename ContainerType>
  void front_insertion_sequence_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// bootstrap a given PairType
  /// http://www.sgi.com/tech/stl/pair.html
  template<typename PairType>
  void pair_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add pair associative container concept to the given ContainerType
  /// http://www.sgi.com/tech/stl/PairAssociativeContainer.html

  template<typename ContainerType>
  void pair_associative_container_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add unique associative container concept to the given ContainerType
  /// http://www.sgi.com/tech/stl/UniqueAssociativeContainer.html
  template<typename ContainerType>
  void unique_associative_container_type(const std::string & /*type*/, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add a MapType container
  /// http://www.sgi.com/tech/stl/Map.html
  template<typename MapType>
  void map_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// http://www.sgi.com/tech/stl/List.html
  template<typename ListType>
  void list_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Create a vector type with associated concepts
  /// http://www.sgi.com/tech/stl/Vector.html
  template<typename VectorType>
  void vector_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add a String container
  /// http://www.sgi.com/tech/stl/basic_string.html
  template<typename String>
  void string_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add a String_View type (e.g. std::string_view), with conversions to and from
  /// the matching owning String type (e.g. std::string).
  ///
  /// Mirrors the search/substring surface of string_type so that scripts can
  /// traverse a buffer through StringView without allocating. Sharing method
  /// names with the owning String type is safe: dispatch deprioritizes any
  /// candidate whose first/receiver argument requires a type conversion (see
  /// dispatch() in proxy_functions.hpp), so myString.substr(1, 2) still
  /// resolves to String::substr while mySV.substr(1, 2) resolves to
  /// StringView::substr (returning a StringView).
  ///
  /// \note A String_View is a non-owning reference. Constructing one from a
  /// temporary owning String yields a dangling reference once that temporary
  /// is destroyed; the same lifetime caveats as in C++ apply here.
  template<typename StringView, typename String>
  void string_view_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }

  /// Add a MapType container
  /// http://www.sgi.com/tech/stl/Map.html
  template<typename FutureType>
  void future_type(const std::string &type, Module &m) { __builtin_trap() /* STUB: not implemented */; }
} // namespace chaiscript::bootstrap::standard_library

#endif
