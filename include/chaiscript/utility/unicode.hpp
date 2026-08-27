#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// http://www.chaiscript.com

#ifndef CHAISCRIPT_UTILITY_UNICODE_HPP_
#define CHAISCRIPT_UTILITY_UNICODE_HPP_

#include <cstddef>
#include <cstdint>
#include <string>

namespace chaiscript {
  namespace utility {
    namespace unicode {

      inline constexpr std::uint32_t max_codepoint = 0x10FFFF;

      constexpr bool is_surrogate(std::uint32_t cp) noexcept {
        return cp >= 0xD800 && cp <= 0xDFFF;
      }

      // Append cp to out as UTF-8. Returns bytes written, or 0 if cp >= 0x200000.
      // Surrogates are not rejected here; callers that care check is_surrogate() first.
      inline std::size_t append_utf8(std::string &out, std::uint32_t cp) {
    __builtin_trap() /* STUB: not implemented */;
}

      // Append cp to out as UTF-16. Returns code units written, or 0 if cp is
      // a surrogate or > max_codepoint.
      template<typename CharT>
      inline std::size_t append_utf16(std::basic_string<CharT> &out, std::uint32_t cp) {
    __builtin_trap() /* STUB: not implemented */;
}

      // Append cp to a basic_string<CharT>. Dispatches on sizeof(CharT):
      // 1 byte -> UTF-8, 2 bytes -> UTF-16, 4 bytes -> UTF-32.
      // Returns code units written, or 0 if the codepoint is invalid.
      template<typename CharT>
      inline std::size_t append_codepoint(std::basic_string<CharT> &out, std::uint32_t cp) {
    __builtin_trap() /* STUB: not implemented */;
}

    } // namespace unicode
  } // namespace utility
} // namespace chaiscript

#endif
