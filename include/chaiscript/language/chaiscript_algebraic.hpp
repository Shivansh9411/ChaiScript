// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_ALGEBRAIC_HPP_
#define CHAISCRIPT_ALGEBRAIC_HPP_

#include "../utility/hash.hpp"

#include <array>
#include <string>

namespace chaiscript {
  struct Operators {
    enum class Opers {
      equals,
      less_than,
      greater_than,
      less_than_equal,
      greater_than_equal,
      not_equal,
      assign,
      pre_increment,
      pre_decrement,
      assign_product,
      assign_sum,
      assign_quotient,
      assign_difference,
      assign_bitwise_and,
      assign_bitwise_or,
      assign_shift_left,
      assign_shift_right,
      assign_remainder,
      assign_bitwise_xor,
      shift_left,
      shift_right,
      remainder,
      bitwise_and,
      bitwise_or,
      bitwise_xor,
      bitwise_complement,
      sum,
      quotient,
      product,
      difference,
      unary_plus,
      unary_minus,
      invalid
    };

    constexpr static std::string_view to_string(Opers t_oper) noexcept { return {}; }

    constexpr static Opers to_operator(std::string_view t_str, bool t_is_unary = false) noexcept { return {}; }
  };
} // namespace chaiscript

#endif /* _CHAISCRIPT_ALGEBRAIC_HPP */
