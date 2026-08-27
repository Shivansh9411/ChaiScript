#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// and 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

#ifndef CHAISCRIPT_PRELUDE_HPP_
#define CHAISCRIPT_PRELUDE_HPP_

namespace chaiscript {
  struct ChaiScript_Prelude {
    static std::string chaiscript_prelude() {
    __builtin_trap() /* STUB: not implemented */;
}
  };
} // namespace chaiscript

#endif /* CHAISCRIPT_PRELUDE_HPP_ */
