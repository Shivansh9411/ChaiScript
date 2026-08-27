#include <stdexcept>
#include <cstdlib>
// From github.com/nbsdx/SimpleJSON.
// Released under the DWTFYW PL
//

#ifndef SIMPLEJSON_HPP
#define SIMPLEJSON_HPP

#include "../chaiscript_defines.hpp"
#include "quick_flat_map.hpp"
#include "unicode.hpp"
#include <cctype>
#include <cmath>
#include <cstdint>
#include <initializer_list>
#include <iostream>
#include <map>
#include <ostream>
#include <string>
#include <type_traits>
#include <variant>
#include <vector>

namespace chaiscript::json {
  using std::enable_if;
  using std::initializer_list;
  using std::is_convertible;
  using std::is_floating_point;
  using std::is_integral;
  using std::is_same;

  class JSON {
  public:
    enum class Class {
      Null = 0,
      Object,
      Array,
      String,
      Floating,
      Integral,
      Boolean
    };

  private:
    using Data
        = std::variant<std::nullptr_t, chaiscript::utility::QuickFlatMap<std::string, JSON>, std::vector<JSON>, std::string, double, std::int64_t, bool>;

    struct Internal {
      explicit Internal(std::nullptr_t) {
    __builtin_trap() /* STUB: not implemented */;
}
      Internal() = default;
      Internal(const Class c)
          : d(make_type(c)) {
    __builtin_trap() /* STUB: not implemented */;
}
      template<typename T>
      explicit Internal(T t)
          : d(std::move(t)) {
    __builtin_trap() /* STUB: not implemented */;
}

      static Data make_type(const Class c) {
    __builtin_trap() /* STUB: not implemented */;
}

      void set_type(Class c) {
    __builtin_trap() /* STUB: not implemented */;
}

      [[nodiscard]] Class type() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      template<auto ClassValue, typename Visitor, typename Or>
      decltype(auto) visit_or(Visitor &&visitor, Or &&other) const {
    __builtin_trap() /* STUB: not implemented */;
}

      template<auto ClassValue>
      auto &get_set_type() {
    __builtin_trap() /* STUB: not implemented */;
}

      auto &Map() {
    __builtin_trap() /* STUB: not implemented */;
}
      auto &Vector() {
    __builtin_trap() /* STUB: not implemented */;
}
      auto &String() {
    __builtin_trap() /* STUB: not implemented */;
}
      auto &Int() {
    __builtin_trap() /* STUB: not implemented */;
}
      auto &Float() {
    __builtin_trap() /* STUB: not implemented */;
}
      auto &Bool() {
    __builtin_trap() /* STUB: not implemented */;
}

      [[nodiscard]] auto Map() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
      [[nodiscard]] auto Vector() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
      [[nodiscard]] auto String() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
      [[nodiscard]] auto Int() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
      [[nodiscard]] auto Float() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
      [[nodiscard]] auto Bool() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      Data d{nullptr};
    };

    Internal internal;

  public:
    template<typename Container>
    class JSONWrapper {
      Container *object = nullptr;

    public:
      JSONWrapper(Container *val)
          : object(val) {
    __builtin_trap() /* STUB: not implemented */;
}
      JSONWrapper(std::nullptr_t) {
    __builtin_trap() /* STUB: not implemented */;
}

      Container::iterator begin() {
    __builtin_trap() /* STUB: not implemented */;
}
      Container::iterator end() {
    __builtin_trap() /* STUB: not implemented */;
}
      [[nodiscard]] Container::const_iterator begin() const {
    __builtin_trap() /* STUB: not implemented */;
}
      [[nodiscard]] Container::const_iterator end() const {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    template<typename Container>
    class JSONConstWrapper {
      const Container *object = nullptr;

    public:
      JSONConstWrapper(const Container *val)
          : object(val) {
    __builtin_trap() /* STUB: not implemented */;
}
      JSONConstWrapper(std::nullptr_t) {
    __builtin_trap() /* STUB: not implemented */;
}

      [[nodiscard]] Container::const_iterator begin() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
      [[nodiscard]] Container::const_iterator end() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    JSON() = default;
    JSON(std::nullptr_t) {
    __builtin_trap() /* STUB: not implemented */;
}

    explicit JSON(Class type)
        : internal(type) {
    __builtin_trap() /* STUB: not implemented */;
}

    JSON(initializer_list<JSON> list)
        : internal(Class::Object) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    explicit JSON(T b, typename enable_if<is_same<T, bool>::value>::type * = nullptr) noexcept
        : internal(static_cast<bool>(b)) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    explicit JSON(T i, typename enable_if<is_integral<T>::value && !is_same<T, bool>::value>::type * = nullptr) noexcept
        : internal(static_cast<std::int64_t>(i)) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    explicit JSON(T f, typename enable_if<is_floating_point<T>::value>::type * = nullptr) noexcept
        : internal(static_cast<double>(f)) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    explicit JSON(T s, typename enable_if<is_convertible<T, std::string>::value>::type * = nullptr)
        : internal(static_cast<std::string>(s)) {
    __builtin_trap() /* STUB: not implemented */;
}

    static JSON Load(const std::string &);

    JSON &operator[](const std::string &key) {
    __builtin_trap() /* STUB: not implemented */;
}

    JSON &operator[](const size_t index) {
    __builtin_trap() /* STUB: not implemented */;
}

    JSON &at(const std::string &key) {
    __builtin_trap() /* STUB: not implemented */;
}

    const JSON &at(const std::string &key) const {
    __builtin_trap() /* STUB: not implemented */;
}

    JSON &at(size_t index) {
    __builtin_trap() /* STUB: not implemented */;
}

    const JSON &at(size_t index) const {
    __builtin_trap() /* STUB: not implemented */;
}

    auto length() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool has_key(const std::string &key) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    int size() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    Class JSONType() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    /// Functions for getting primitives from the JSON object.
    bool is_null() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    std::string to_string() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
    double to_float() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
    std::int64_t to_int() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
    bool to_bool() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    JSONWrapper<chaiscript::utility::QuickFlatMap<std::string, JSON>> object_range() {
    __builtin_trap() /* STUB: not implemented */;
}

    JSONWrapper<std::vector<JSON>> array_range() { return std::get_if<static_cast<std::size_t>(Class::Array)>(&internal.d); }

    JSONConstWrapper<chaiscript::utility::QuickFlatMap<std::string, JSON>> object_range() const {
      return std::get_if<static_cast<std::size_t>(Class::Object)>(&internal.d);
    }

    JSONConstWrapper<std::vector<JSON>> array_range() const { return std::get_if<static_cast<std::size_t>(Class::Array)>(&internal.d); }

    std::string dump(long depth = 1, std::string tab = "  ") const {
      switch (internal.type()) {
        case Class::Null:
          return "null";
        case Class::Object: {
          std::string pad = "";
          for (long i = 0; i < depth; ++i, pad += tab) {
          }

          std::string s = "{\n";
          bool skip = true;
          for (auto &p : *internal.Map()) {
            if (!skip) {
              s += ",\n";
            }
            s += (pad + "\"" + json_escape(p.first) + "\" : " + p.second.dump(depth + 1, tab));
            skip = false;
          }
          s += ("\n" + pad.erase(0, 2) + "}");
          return s;
        }
        case Class::Array: {
          std::string s = "[";
          bool skip = true;
          for (auto &p : *internal.Vector()) {
            if (!skip) {
              s += ", ";
            }
            s += p.dump(depth + 1, tab);
            skip = false;
          }
          s += "]";
          return s;
        }
        case Class::String:
          return "\"" + json_escape(*internal.String()) + "\"";
        case Class::Floating:
          return std::to_string(*internal.Float());
        case Class::Integral:
          return std::to_string(*internal.Int());
        case Class::Boolean:
          return *internal.Bool() ? "true" : "false";
      }

      throw std::runtime_error("Unhandled JSON type");
    }

  private:
    static std::string json_escape(const std::string &str) {
      std::string output;
      for (char i : str) {
        switch (i) {
          case '\"':
            output += "\\\"";
            break;
          case '\\':
            output += "\\\\";
            break;
          case '\b':
            output += "\\b";
            break;
          case '\f':
            output += "\\f";
            break;
          case '\n':
            output += "\\n";
            break;
          case '\r':
            output += "\\r";
            break;
          case '\t':
            output += "\\t";
            break;
          default:
            output += i;
            break;
        }
      }
      return output;
    }

  private:
  };

  struct JSONParser {
    static bool isspace(const char c) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    static void consume_ws(const std::string &str, size_t &offset) {
    __builtin_trap() /* STUB: not implemented */;
}

    static JSON parse_object(const std::string &str, size_t &offset) {
    __builtin_trap() /* STUB: not implemented */;
}

    static JSON parse_array(const std::string &str, size_t &offset) {
    __builtin_trap() /* STUB: not implemented */;
}

    static JSON parse_string(const std::string &str, size_t &offset) {
    __builtin_trap() /* STUB: not implemented */;
}

    static JSON parse_number(const std::string &str, size_t &offset) {
    __builtin_trap() /* STUB: not implemented */;
}

    static JSON parse_bool(const std::string &str, size_t &offset) {
    __builtin_trap() /* STUB: not implemented */;
}

    static JSON parse_null(const std::string &str, size_t &offset) {
    __builtin_trap() /* STUB: not implemented */;
}

    static JSON parse_next(const std::string &str, size_t &offset) {
    __builtin_trap() /* STUB: not implemented */;
}
  };

  inline JSON JSON::Load(const std::string &str) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace chaiscript::json

#endif
