#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_DYNAMIC_OBJECT_HPP_
#define CHAISCRIPT_DYNAMIC_OBJECT_HPP_

#include <map>
#include <string>
#include <utility>

#include "boxed_value.hpp"

namespace chaiscript {
  class Type_Conversions;
  namespace dispatch {
    class Proxy_Function_Base;
  } // namespace dispatch
} // namespace chaiscript

namespace chaiscript {
  namespace dispatch {
    struct option_explicit_set : std::runtime_error {
      explicit option_explicit_set(const std::string &t_param_name)
          : std::runtime_error("option explicit set and parameter '" + t_param_name + "' does not exist") {
    __builtin_trap() /* STUB: not implemented */;
}

      option_explicit_set(const option_explicit_set &) = default;

      ~option_explicit_set() noexcept override = default;
    };

    class Dynamic_Object {
    public:
      explicit Dynamic_Object(std::string t_type_name)
          : m_type_name(std::move(t_type_name))
          , m_option_explicit(false) {
    __builtin_trap() /* STUB: not implemented */;
}

      Dynamic_Object() = default;

      /// Register that derived_name inherits from base_name
      static void register_inheritance(const std::string &derived_name, const std::string &base_name) {
    __builtin_trap() /* STUB: not implemented */;
}

      /// Check if type_name is, or inherits from, base_name
      static bool type_matches(const std::string &type_name, const std::string &base_name) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      bool is_explicit() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      void set_explicit(const bool t_explicit) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      const std::string &get_type_name() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      const Boxed_Value &operator[](const std::string &t_attr_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value &operator[](const std::string &t_attr_name) {
    __builtin_trap() /* STUB: not implemented */;
}

      const Boxed_Value &get_attr(const std::string &t_attr_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

      bool has_attr(const std::string &t_attr_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value &get_attr(const std::string &t_attr_name) {
    __builtin_trap() /* STUB: not implemented */;
}

      Boxed_Value &method_missing(const std::string &t_method_name) {
    __builtin_trap() /* STUB: not implemented */;
}

      const Boxed_Value &method_missing(const std::string &t_method_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

      std::map<std::string, Boxed_Value> get_attrs() const {
    __builtin_trap() /* STUB: not implemented */;
}

    private:
      static std::map<std::string, std::string> &inheritance_map() {
    __builtin_trap() /* STUB: not implemented */;
}

      const std::string m_type_name = "";
      bool m_option_explicit = false;

      std::map<std::string, Boxed_Value> m_attrs;
    };

  } // namespace dispatch
} // namespace chaiscript
#endif
