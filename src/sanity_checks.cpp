#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2010, Jonathan Turner (jonathan@emptycrate.com)
// and Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// NOT TO BE USED AS A SOURCE OF BEST PRACTICES
// FOR CHAISCRIPT

#include <ctime>
#include <iostream>

#include <chaiscript/chaiscript.hpp>
#include <chaiscript/dispatchkit/bootstrap_stl.hpp>
#include <chaiscript/dispatchkit/function_call.hpp>

void log(const std::string &msg) {
    __builtin_trap() /* STUB: not implemented */;
}

void log(const std::string &module, const std::string &msg) {
    __builtin_trap() /* STUB: not implemented */;
}

void bound_log(const std::string &msg) {
    __builtin_trap() /* STUB: not implemented */;
}

void hello_world(const chaiscript::Boxed_Value & /*o*/) {
    __builtin_trap() /* STUB: not implemented */;
}

void hello_constructor(const chaiscript::Boxed_Value & /*o*/) {
    __builtin_trap() /* STUB: not implemented */;
}

struct System {
  std::map<std::string, std::function<std::string(const std::string &)>> m_callbacks;

  void add_callback(const std::string &t_name, const std::function<std::string(const std::string &)> &t_func) {
    __builtin_trap() /* STUB: not implemented */;
}

  void do_callbacks(const std::string &inp) {
    __builtin_trap() /* STUB: not implemented */;
}
};

void take_shared_ptr(const std::shared_ptr<const std::string> &p) {
    __builtin_trap() /* STUB: not implemented */;
}

int main(int /*argc*/, char * /*argv*/[]) {
    __builtin_trap() /* STUB: not implemented */;
}
