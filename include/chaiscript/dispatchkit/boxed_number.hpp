#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_BOXED_NUMERIC_HPP_
#define CHAISCRIPT_BOXED_NUMERIC_HPP_

#include <cstdint>
#include <sstream>
#include <string>

#include "../language/chaiscript_algebraic.hpp"
#include "any.hpp"
#include "boxed_cast.hpp"
#include "boxed_cast_helper.hpp"
#include "boxed_value.hpp"
#include "type_info.hpp"

namespace chaiscript {
  class Type_Conversions;
} // namespace chaiscript

namespace chaiscript::exception {
  struct arithmetic_error : std::runtime_error {
    explicit arithmetic_error(const std::string &reason)
        : std::runtime_error("Arithmetic error: " + reason) {
    __builtin_trap() /* STUB: not implemented */;
}
    arithmetic_error(const arithmetic_error &) = default;
    ~arithmetic_error() noexcept override = default;
  };
} // namespace chaiscript::exception

namespace chaiscript {
// Due to the nature of generating every possible arithmetic operation, there
// are going to be warnings generated on every platform regarding size and sign,
// this is OK, so we're disabling size/and sign type warnings
#ifdef CHAISCRIPT_MSVC
#pragma warning(push)
#pragma warning(disable : 4244 4018 4389 4146 4365 4267 4242 4702) // 4702 is for broken unreachable warning
#endif

#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunknown-pragmas"
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wsign-compare"
#pragma GCC diagnostic ignored "-Wfloat-equal"
#pragma GCC diagnostic ignored "-Wconversion"
#pragma GCC diagnostic ignored "-Wsign-conversion"
#pragma GCC diagnostic ignored "-Wfloat-conversion"
#pragma GCC diagnostic ignored "-Wswitch"
#endif

  /// \brief Represents any numeric type, generically. Used internally for generic operations between POD values
  class Boxed_Number {
  private:
    enum class Common_Types {
      t_int32,
      t_double,
      t_uint8,
      t_int8,
      t_uint16,
      t_int16,
      t_uint32,
      t_uint64,
      t_int64,
      t_float,
      t_long_double
    };

    template<typename T>
    constexpr static inline void check_divide_by_zero([[maybe_unused]] T t) {
    
}

    constexpr static Common_Types get_common_type(size_t t_size, bool t_signed) noexcept {
      return (t_size == 1 && t_signed) ? (Common_Types::t_int8)
          : (t_size == 1)              ? (Common_Types::t_uint8)
          : (t_size == 2 && t_signed)  ? (Common_Types::t_int16)
          : (t_size == 2)              ? (Common_Types::t_uint16)
          : (t_size == 4 && t_signed)  ? (Common_Types::t_int32)
          : (t_size == 4)              ? (Common_Types::t_uint32)
          : (t_size == 8 && t_signed)  ? (Common_Types::t_int64)
                                       : (Common_Types::t_uint64);
    }

    static Common_Types get_common_type(const Boxed_Value &t_bv) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename LHS, typename RHS>
    static auto go(Operators::Opers t_oper, const Boxed_Value &t_bv, LHS *t_lhs, const LHS &c_lhs, const RHS &c_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Callable>
    inline static auto visit(const Boxed_Value &bv, Callable &&callable) {
    __builtin_trap() /* STUB: not implemented */;
}

    inline static Boxed_Value oper(Operators::Opers t_oper, const Boxed_Value &t_lhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    inline static Boxed_Value oper(Operators::Opers t_oper, const Boxed_Value &t_lhs, const Boxed_Value &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Target, typename Source>
    static inline Target get_as_aux(const Boxed_Value &t_bv) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Source>
    static std::string to_string_aux(const Boxed_Value &v) {
    __builtin_trap() /* STUB: not implemented */;
}

  public:
    Boxed_Number()
        : bv(Boxed_Value(0)) {
    __builtin_trap() /* STUB: not implemented */;
}

    explicit Boxed_Number(Boxed_Value v)
        : bv(std::move(v)) {
    __builtin_trap() /* STUB: not implemented */;
}

    Boxed_Number(const Boxed_Number &) = default;
    Boxed_Number(Boxed_Number &&) = default;
    Boxed_Number &operator=(Boxed_Number &&) = default;

    template<typename T>
    explicit Boxed_Number(T t)
        : bv(Boxed_Value(t)) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Value clone(const Boxed_Value &t_bv) {
    __builtin_trap() /* STUB: not implemented */;
}

    static bool is_floating_point(const Boxed_Value &t_bv) {
    __builtin_trap() /* STUB: not implemented */;
}

    Boxed_Number get_as(const Type_Info &inp_) const {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Source, typename Target>
    static void check_type() {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Target>
    Target get_as_checked() const {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Target>
    Target get_as() const {
    __builtin_trap() /* STUB: not implemented */;
}

    std::string to_string() const {
    __builtin_trap() /* STUB: not implemented */;
}

    static void validate_boxed_number(const Boxed_Value &v) {
    __builtin_trap() /* STUB: not implemented */;
}

    static bool equals(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static bool less_than(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static bool greater_than(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static bool greater_than_equal(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static bool less_than_equal(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static bool not_equal(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number pre_decrement(Boxed_Number t_lhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number pre_increment(Boxed_Number t_lhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number sum(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number unary_plus(const Boxed_Number &t_lhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number unary_minus(const Boxed_Number &t_lhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number difference(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_bitwise_and(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_bitwise_or(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_bitwise_xor(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_remainder(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_shift_left(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_shift_right(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number bitwise_and(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number bitwise_complement(const Boxed_Number &t_lhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number bitwise_xor(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number bitwise_or(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_product(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_quotient(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Number assign_sum(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}
    static Boxed_Number assign_difference(Boxed_Number t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number quotient(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number shift_left(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number product(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number remainder(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const Boxed_Number shift_right(const Boxed_Number &t_lhs, const Boxed_Number &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Value do_oper(Operators::Opers t_oper, const Boxed_Value &t_lhs, const Boxed_Value &t_rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    static Boxed_Value do_oper(Operators::Opers t_oper, const Boxed_Value &t_lhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    Boxed_Value bv;
  };

  namespace detail {
    /// Cast_Helper for converting from Boxed_Value to Boxed_Number
    template<>
    struct Cast_Helper<Boxed_Number> {
      static Boxed_Number cast(const Boxed_Value &ob, const Type_Conversions_State *) {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    /// Cast_Helper for converting from Boxed_Value to Boxed_Number
    template<>
    struct Cast_Helper<const Boxed_Number &> : Cast_Helper<Boxed_Number> {
    };

    /// Cast_Helper for converting from Boxed_Value to Boxed_Number
    template<>
    struct Cast_Helper<const Boxed_Number> : Cast_Helper<Boxed_Number> {
    };
  } // namespace detail

#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

#ifdef CHAISCRIPT_MSVC
#pragma warning(pop)
#endif

} // namespace chaiscript

#endif
