// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_FUNCTION_CALL_DETAIL_HPP_
#define CHAISCRIPT_FUNCTION_CALL_DETAIL_HPP_

#include <functional>
#include <memory>
#include <string>
#include <type_traits>
#include <vector>

#include "boxed_cast.hpp"
#include "boxed_number.hpp"
#include "boxed_value.hpp"
#include "proxy_functions.hpp"
#include "type_conversions.hpp"

namespace chaiscript::dispatch::detail {
  /// used internally for unwrapping a function call's types
  template<typename Ret, typename... Param>
  struct Build_Function_Caller_Helper {
    Build_Function_Caller_Helper(std::vector<Const_Proxy_Function> t_funcs, const Type_Conversions *t_conversions)
        : m_funcs(std::move(t_funcs))
        , m_conversions(t_conversions) { __builtin_trap() /* STUB: not implemented */; }

    Ret call(const chaiscript::Function_Params &params, const Type_Conversions_State &t_state) { __builtin_trap() /* STUB: not implemented */; }

    template<typename... P>
    Ret operator()(P &&...param) { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    struct is_shared_ptr : std::false_type {};

    template<typename T>
    struct is_shared_ptr<std::shared_ptr<T>> : std::true_type {};

    template<typename P, typename Q>
    static Boxed_Value box(Q &&q) { __builtin_trap() /* STUB: not implemented */; }

    std::vector<Const_Proxy_Function> m_funcs;
    const Type_Conversions *m_conversions;
  };

  /// \todo what happens if t_conversions is deleted out from under us?!
  template<typename Ret, typename... Params>
  std::function<Ret(Params...)>
  build_function_caller_helper(Ret(Params...), const std::vector<Const_Proxy_Function> &funcs, const Type_Conversions_State *t_conversions) { __builtin_trap() /* STUB: not implemented */; }
} // namespace chaiscript::dispatch::detail

#endif
