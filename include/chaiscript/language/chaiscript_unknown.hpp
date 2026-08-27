#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

#ifndef CHAISCRIPT_UNKNOWN_HPP_
#define CHAISCRIPT_UNKNOWN_HPP_

namespace chaiscript {
  namespace detail {
    struct Loadable_Module {
      Loadable_Module(const std::string &, const std::string &) {
    __builtin_trap() /* STUB: not implemented */;
}

      ModulePtr m_moduleptr;
    };
  } // namespace detail
} // namespace chaiscript
#endif
