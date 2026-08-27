// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// and Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

#ifndef CHAISCRIPT_STDLIB_HPP_
#define CHAISCRIPT_STDLIB_HPP_

#include <map>
#include <memory>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "chaiscript_defines.hpp"
#include "language/chaiscript_common.hpp"

#include "dispatchkit/function_call.hpp"

// #include "dispatchkit/dispatchkit.hpp"
#include "dispatchkit/bootstrap.hpp"
#include "dispatchkit/bootstrap_stl.hpp"
#include "dispatchkit/operators.hpp"
// #include "dispatchkit/boxed_value.hpp"
#include "dispatchkit/register_function.hpp"
#include "language/chaiscript_prelude.hpp"
#include "utility/json_wrap.hpp"

#ifndef CHAISCRIPT_NO_THREADS
#include <future>
#endif

/// @file
///
/// This file generates the standard library that normal ChaiScript usage requires.

namespace chaiscript {
  class Std_Lib {
  public:
    [[nodiscard]] static ModulePtr library(const std::vector<Library_Options> &t_opts = {}) { __builtin_trap() /* STUB: not implemented */; }
  };
} // namespace chaiscript

#endif
