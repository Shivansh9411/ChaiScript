#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

#ifndef CHAISCRIPT_TRACER_HPP_
#define CHAISCRIPT_TRACER_HPP_

namespace chaiscript::eval {
  struct Noop_Tracer_Detail {
    template<typename T>
    constexpr void trace(const chaiscript::detail::Dispatch_State &, const AST_Node_Impl<T> *) noexcept {
    
}
  };

  template<typename... T>
  struct Tracer : T... {
    Tracer() = default;
    constexpr explicit Tracer(T... t)
        : T(std::move(t))... {
    
}

    void do_trace(const chaiscript::detail::Dispatch_State &ds, const AST_Node_Impl<Tracer<T...>> *node) {
    __builtin_trap() /* STUB: not implemented */;
}

    static void trace(const chaiscript::detail::Dispatch_State &ds, const AST_Node_Impl<Tracer<T...>> *node) {
    __builtin_trap() /* STUB: not implemented */;
}
  };

  using Noop_Tracer = Tracer<Noop_Tracer_Detail>;

} // namespace chaiscript::eval

#endif
