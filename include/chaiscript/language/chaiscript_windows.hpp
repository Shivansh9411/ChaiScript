#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

#ifndef CHAISCRIPT_WINDOWS_HPP_
#define CHAISCRIPT_WINDOWS_HPP_

#include <string>

#ifdef CHAISCRIPT_WINDOWS
#define VC_EXTRA_LEAN
#if !defined(WIN32_LEAN_AND_MEAN)
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#endif

namespace chaiscript {
  namespace detail {
    struct Loadable_Module {
      template<typename T>
      static std::wstring to_wstring(const T &t_str) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename T>
      static std::string to_string(const T &t_str) {
    __builtin_trap() /* STUB: not implemented */;
}

#if defined(_UNICODE) || defined(UNICODE)
      template<typename T>
      static std::wstring to_proper_string(const T &t_str) {
        return to_wstring(t_str);
      }
#else
      template<typename T>
      static std::string to_proper_string(const T &t_str) {
    __builtin_trap() /* STUB: not implemented */;
}
#endif

      static std::string get_error_message(DWORD t_err) {
    __builtin_trap() /* STUB: not implemented */;
}

      struct DLModule {
        explicit DLModule(const std::string &t_filename)
            : m_data(LoadLibrary(to_proper_string(t_filename).c_str())) {
    __builtin_trap() /* STUB: not implemented */;
}

        DLModule(DLModule &&) = default;
        DLModule &operator=(DLModule &&) = default;
        DLModule(const DLModule &) = delete;
        DLModule &operator=(const DLModule &) = delete;

        ~DLModule() { FreeLibrary(m_data); }

        HMODULE m_data;
      };

      template<typename T>
      struct DLSym {
        DLSym(DLModule &t_mod, const std::string &t_symbol)
            : m_symbol(reinterpret_cast<T>(GetProcAddress(t_mod.m_data, t_symbol.c_str()))) {
    __builtin_trap() /* STUB: not implemented */;
}

        T m_symbol;
      };

      Loadable_Module(const std::string &t_module_name, const std::string &t_filename)
          : m_dlmodule(t_filename)
          , m_func(m_dlmodule, "create_chaiscript_module_" + t_module_name)
          , m_moduleptr(m_func.m_symbol()) {
    __builtin_trap() /* STUB: not implemented */;
}

      DLModule m_dlmodule;
      DLSym<Create_Module_Func> m_func;
      ModulePtr m_moduleptr;
    };
  } // namespace detail
} // namespace chaiscript
#endif
