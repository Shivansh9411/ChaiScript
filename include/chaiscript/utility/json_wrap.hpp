#include <stdexcept>
#include <cstdlib>
#ifndef CHAISCRIPT_SIMPLEJSON_WRAP_HPP
#define CHAISCRIPT_SIMPLEJSON_WRAP_HPP

#include "../dispatchkit/dynamic_object.hpp"
#include "json.hpp"

namespace chaiscript {
  class json_wrap {
  public:
    static Module &library(Module &m) {
    __builtin_trap() /* STUB: not implemented */;
}

  private:
    static Boxed_Value from_json(const json::JSON &t_json) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Value from_json(const std::string &t_json) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Value object_from_json(const json::JSON &t_json) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Value object_from_json(const std::string &t_json) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Value map_to_object(const std::map<std::string, Boxed_Value> &t_map) {
    __builtin_trap() /* STUB: not implemented */;
}

    static std::map<std::string, Boxed_Value> object_to_map(const dispatch::Dynamic_Object &t_obj) {
    __builtin_trap() /* STUB: not implemented */;
}

    static std::string to_json(const Boxed_Value &t_bv) {
    __builtin_trap() /* STUB: not implemented */;
}

    static json::JSON to_json_object(const Boxed_Value &t_bv) {
    __builtin_trap() /* STUB: not implemented */;
}
  };

} // namespace chaiscript

#endif
