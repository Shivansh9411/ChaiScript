// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

#ifndef CHAISCRIPT_DYNAMIC_OBJECT_DETAIL_HPP_
#define CHAISCRIPT_DYNAMIC_OBJECT_DETAIL_HPP_

#include <cassert>
#include <map>
#include <memory>
#include <string>
#include <typeinfo>
#include <utility>
#include <vector>

#include "../chaiscript_defines.hpp"
#include "boxed_cast.hpp"
#include "boxed_cast_helper.hpp"
#include "boxed_value.hpp"
#include "dynamic_object.hpp"
#include "proxy_functions.hpp"
#include "type_info.hpp"

namespace chaiscript {
  class Type_Conversions;
  namespace dispatch {
    class Proxy_Function_Base;
  } // namespace dispatch
} // namespace chaiscript

namespace chaiscript {
  namespace dispatch {
    namespace detail {
      /// A Proxy_Function implementation designed for calling a function
      /// that is automatically guarded based on the first param based on the
      /// param's type name
      class Dynamic_Object_Function final : public Proxy_Function_Base {
      public:
        Dynamic_Object_Function(std::string t_type_name, const Proxy_Function &t_func, bool t_is_attribute = false)
            : Proxy_Function_Base(t_func->get_param_types(), t_func->get_arity())
            , m_type_name(std::move(t_type_name))
            , m_func(t_func)
            , m_doti(user_type<Dynamic_Object>())
            , m_is_attribute(t_is_attribute) { __builtin_trap() /* STUB: not implemented */; }

        Dynamic_Object_Function(std::string t_type_name, const Proxy_Function &t_func, const Type_Info &t_ti, bool t_is_attribute = false)
            : Proxy_Function_Base(build_param_types(t_func->get_param_types(), t_ti), t_func->get_arity())
            , m_type_name(std::move(t_type_name))
            , m_func(t_func)
            , m_ti(t_ti.is_undef() ? nullptr : new Type_Info(t_ti))
            , m_doti(user_type<Dynamic_Object>())
            , m_is_attribute(t_is_attribute) { __builtin_trap() /* STUB: not implemented */; }

        Dynamic_Object_Function &operator=(const Dynamic_Object_Function) = delete;
        Dynamic_Object_Function(Dynamic_Object_Function &) = delete;

        bool operator==(const Proxy_Function_Base &f) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

        bool is_attribute_function() const noexcept override { __builtin_trap() /* STUB: not implemented */; }

        const std::string &dynamic_object_type_name() const noexcept override { __builtin_trap() /* STUB: not implemented */; }

        bool call_match(const chaiscript::Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

        std::vector<Const_Proxy_Function> get_contained_functions() const override { __builtin_trap() /* STUB: not implemented */; }

      protected:
        Boxed_Value do_call(const chaiscript::Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

        bool compare_first_type(const Boxed_Value &bv, const Type_Conversions_State &t_conversions) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      private:
        static std::vector<Type_Info> build_param_types(const std::vector<Type_Info> &t_inner_types, const Type_Info &t_objectti) { __builtin_trap() /* STUB: not implemented */; }

        bool dynamic_object_typename_match(const Boxed_Value &bv,
                                           const std::string &name,
                                           const std::unique_ptr<Type_Info> &ti,
                                           const Type_Conversions_State &t_conversions) const noexcept { __builtin_trap() /* STUB: not implemented */; }

        bool dynamic_object_typename_match(const chaiscript::Function_Params &bvs,
                                           const std::string &name,
                                           const std::unique_ptr<Type_Info> &ti,
                                           const Type_Conversions_State &t_conversions) const noexcept { __builtin_trap() /* STUB: not implemented */; }

        std::string m_type_name;
        Proxy_Function m_func;
        std::unique_ptr<Type_Info> m_ti;
        const Type_Info m_doti;
        const bool m_is_attribute;
      };

      /**
       * A Proxy_Function implementation designed for creating a new
       * Dynamic_Object
       * that is automatically guarded based on the first param based on the
       * param's type name
       */
      class Dynamic_Object_Constructor final : public Proxy_Function_Base {
      public:
        Dynamic_Object_Constructor(std::string t_type_name, const Proxy_Function &t_func)
            : Proxy_Function_Base(build_type_list(t_func->get_param_types()), t_func->get_arity() - 1)
            , m_type_name(std::move(t_type_name))
            , m_func(t_func) { __builtin_trap() /* STUB: not implemented */; }

        static std::vector<Type_Info> build_type_list(const std::vector<Type_Info> &tl) { __builtin_trap() /* STUB: not implemented */; }

        bool operator==(const Proxy_Function_Base &f) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

        bool call_match(const chaiscript::Function_Params &vals, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

      protected:
        Boxed_Value do_call(const chaiscript::Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

      private:
        const std::string m_type_name;
        const Proxy_Function m_func;
      };
    } // namespace detail
  } // namespace dispatch
} // namespace chaiscript
#endif
