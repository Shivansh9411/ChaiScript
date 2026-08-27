// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_EVAL_HPP_
#define CHAISCRIPT_EVAL_HPP_

#include <algorithm>
#include <exception>
#include <functional>
#include <limits>
#include <map>
#include <memory>
#include <ostream>
#include <stdexcept>
#include <string>
#include <vector>

#include "../chaiscript_defines.hpp"
#include "../dispatchkit/boxed_cast.hpp"
#include "../dispatchkit/boxed_number.hpp"
#include "../dispatchkit/boxed_value.hpp"
#include "../dispatchkit/dispatchkit.hpp"
#include "../dispatchkit/dynamic_object_detail.hpp"
#include "../dispatchkit/proxy_functions.hpp"
#include "../dispatchkit/proxy_functions_detail.hpp"
#include "../dispatchkit/register_function.hpp"
#include "../dispatchkit/type_info.hpp"
#include "chaiscript_algebraic.hpp"
#include "chaiscript_common.hpp"

namespace chaiscript::exception {
  class bad_boxed_cast;
} // namespace chaiscript::exception

namespace chaiscript {
  /// \brief Classes and functions that are part of the runtime eval system
  namespace eval {
    template<typename T>
    struct AST_Node_Impl;

    template<typename T>
    using AST_Node_Impl_Ptr = typename std::unique_ptr<AST_Node_Impl<T>>;

    namespace detail {
      /// Helper function that will set up the scope around a function call, including handling the named function parameters
      template<typename T>
      Boxed_Value eval_function(chaiscript::detail::Dispatch_Engine &t_ss,
                                const AST_Node_Impl<T> &t_node,
                                const std::vector<std::string> &t_param_names,
                                const Function_Params &t_vals,
                                const std::map<std::string, Boxed_Value> *t_locals = nullptr,
                                bool has_this_capture = false) { __builtin_trap() /* STUB: not implemented */; }

      inline Boxed_Value clone_if_necessary(Boxed_Value incoming, std::atomic_uint_fast32_t &t_loc, const chaiscript::detail::Dispatch_State &t_ss) { __builtin_trap() /* STUB: not implemented */; }
      class Strong_Typedef_Binary_Op final : public dispatch::Proxy_Function_Base {
      public:
        Strong_Typedef_Binary_Op(
            std::string t_type_name,
            std::string t_op_name,
            Operators::Opers t_oper,
            bool t_rewrap,
            chaiscript::detail::Dispatch_Engine &t_engine)
            : Proxy_Function_Base(
                  {chaiscript::detail::Get_Type_Info<Boxed_Value>::get(),
                   user_type<dispatch::Dynamic_Object>(),
                   user_type<dispatch::Dynamic_Object>()},
                  2)
            , m_type_name(std::move(t_type_name))
            , m_op_name(std::move(t_op_name))
            , m_oper(t_oper)
            , m_rewrap(t_rewrap)
            , m_engine(t_engine) { __builtin_trap() /* STUB: not implemented */; }

        bool operator==(const Proxy_Function_Base &f) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

        bool call_match(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      protected:
        Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

      private:
        bool type_matches(const Boxed_Value &bv, const Type_Conversions_State &t_conversions) const noexcept { __builtin_trap() /* STUB: not implemented */; }

        std::string m_type_name;
        std::string m_op_name;
        Operators::Opers m_oper;
        bool m_rewrap;
        chaiscript::detail::Dispatch_Engine &m_engine;
        mutable std::atomic_uint_fast32_t m_loc{0};
      };

      class Strong_Typedef_Compound_Assign_Op final : public dispatch::Proxy_Function_Base {
      public:
        Strong_Typedef_Compound_Assign_Op(
            std::string t_type_name,
            std::string t_op_name,
            Operators::Opers t_base_oper,
            std::string t_base_op_name,
            chaiscript::detail::Dispatch_Engine &t_engine)
            : Proxy_Function_Base(
                  {user_type<dispatch::Dynamic_Object>(),
                   user_type<dispatch::Dynamic_Object>(),
                   user_type<dispatch::Dynamic_Object>()},
                  2)
            , m_type_name(std::move(t_type_name))
            , m_op_name(std::move(t_op_name))
            , m_base_oper(t_base_oper)
            , m_base_op_name(std::move(t_base_op_name))
            , m_engine(t_engine) { __builtin_trap() /* STUB: not implemented */; }

        bool operator==(const Proxy_Function_Base &f) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

        bool call_match(const Function_Params &vals, const Type_Conversions_State &t_conversions) const noexcept override { __builtin_trap() /* STUB: not implemented */; }

      protected:
        Boxed_Value do_call(const Function_Params &params, const Type_Conversions_State &t_conversions) const override { __builtin_trap() /* STUB: not implemented */; }

      private:
        bool type_matches(const Boxed_Value &bv, const Type_Conversions_State &t_conversions) const noexcept { __builtin_trap() /* STUB: not implemented */; }

        std::string m_type_name;
        std::string m_op_name;
        Operators::Opers m_base_oper;
        std::string m_base_op_name;
        chaiscript::detail::Dispatch_Engine &m_engine;
        mutable std::atomic_uint_fast32_t m_loc{0};
      };

    } // namespace detail

    template<typename T>
    struct AST_Node_Impl : AST_Node {
      AST_Node_Impl(std::string t_ast_node_text,
                    AST_Node_Type t_id,
                    Parse_Location t_loc,
                    std::vector<AST_Node_Impl_Ptr<T>> t_children = std::vector<AST_Node_Impl_Ptr<T>>())
          : AST_Node(std::move(t_ast_node_text), t_id, std::move(t_loc))
          , children(std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      static bool get_scoped_bool_condition(const AST_Node_Impl<T> &node, const chaiscript::detail::Dispatch_State &t_ss) { __builtin_trap() /* STUB: not implemented */; }

      std::vector<std::reference_wrapper<AST_Node>> get_children() const final { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval(const chaiscript::detail::Dispatch_State &t_e) const final { __builtin_trap() /* STUB: not implemented */; }

      std::vector<AST_Node_Impl_Ptr<T>> children;

    protected:
      virtual Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &) const { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Compiled_AST_Node : AST_Node_Impl<T> {
      Compiled_AST_Node(AST_Node_Impl_Ptr<T> t_original_node,
                        std::vector<AST_Node_Impl_Ptr<T>> t_children,
                        std::function<Boxed_Value(const std::vector<AST_Node_Impl_Ptr<T>> &, const chaiscript::detail::Dispatch_State &t_ss)> t_func)
          : AST_Node_Impl<T>(t_original_node->text, AST_Node_Type::Compiled, t_original_node->location, std::move(t_children))
          , m_func(std::move(t_func))
          , m_original_node(std::move(t_original_node)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

      std::function<Boxed_Value(const std::vector<AST_Node_Impl_Ptr<T>> &, const chaiscript::detail::Dispatch_State &t_ss)> m_func;
      AST_Node_Impl_Ptr<T> m_original_node;
    };

    template<typename T>
    struct Fold_Right_Binary_Operator_AST_Node : AST_Node_Impl<T> {
      Fold_Right_Binary_Operator_AST_Node(const std::string &t_oper, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children, Boxed_Value t_rhs)
          : AST_Node_Impl<T>(t_oper, AST_Node_Type::Binary, std::move(t_loc), std::move(t_children))
          , m_oper(Operators::to_operator(t_oper))
          , m_rhs(std::move(t_rhs)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    protected:
      Boxed_Value do_oper(const chaiscript::detail::Dispatch_State &t_ss, const std::string &t_oper_string, const Boxed_Value &t_lhs) const { __builtin_trap() /* STUB: not implemented */; }

    private:
      Operators::Opers m_oper;
      Boxed_Value m_rhs;
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Binary_Operator_AST_Node : AST_Node_Impl<T> {
      Binary_Operator_AST_Node(const std::string &t_oper, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(t_oper, AST_Node_Type::Binary, std::move(t_loc), std::move(t_children))
          , m_oper(Operators::to_operator(t_oper)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

      // static and public so we can use this to process Switch_AST_Node case equality
      static Boxed_Value do_oper(const chaiscript::detail::Dispatch_State &t_ss,
                                 Operators::Opers t_oper,
                                 const std::string &t_oper_string,
                                 const Boxed_Value &t_lhs,
                                 const Boxed_Value &t_rhs,
                                 std::atomic_uint_fast32_t &t_loc) { __builtin_trap() /* STUB: not implemented */; }

    private:
      Operators::Opers m_oper;
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Constant_AST_Node final : AST_Node_Impl<T> {
      Constant_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, Boxed_Value t_value)
          : AST_Node_Impl<T>(t_ast_node_text, AST_Node_Type::Constant, std::move(t_loc))
          , m_value(std::move(t_value)) { __builtin_trap() /* STUB: not implemented */; }

      explicit Constant_AST_Node(Boxed_Value t_value)
          : AST_Node_Impl<T>("", AST_Node_Type::Constant, Parse_Location())
          , m_value(std::move(t_value)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &) const override { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value m_value;
    };

    template<typename T>
    struct Id_AST_Node final : AST_Node_Impl<T> {
      Id_AST_Node(const std::string &t_ast_node_text, Parse_Location t_loc)
          : AST_Node_Impl<T>(t_ast_node_text, AST_Node_Type::Id, std::move(t_loc)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Fun_Call_AST_Node : AST_Node_Impl<T> {
      Fun_Call_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Fun_Call, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      template<bool Save_Params>
      Boxed_Value do_eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Unused_Return_Fun_Call_AST_Node final : Fun_Call_AST_Node<T> {
      Unused_Return_Fun_Call_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : Fun_Call_AST_Node<T>(std::move(t_ast_node_text), std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Arg_AST_Node final : AST_Node_Impl<T> {
      Arg_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Arg_List, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Arg_List_AST_Node final : AST_Node_Impl<T> {
      Arg_List_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Arg_List, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      static std::string get_arg_name(const AST_Node_Impl<T> &t_node) { __builtin_trap() /* STUB: not implemented */; }

      static std::vector<std::string> get_arg_names(const AST_Node_Impl<T> &t_node) { __builtin_trap() /* STUB: not implemented */; }

      static std::pair<std::string, Type_Info> get_arg_type(const AST_Node_Impl<T> &t_node, const chaiscript::detail::Dispatch_State &t_ss) { __builtin_trap() /* STUB: not implemented */; }

      static dispatch::Param_Types get_arg_types(const AST_Node_Impl<T> &t_node, const chaiscript::detail::Dispatch_State &t_ss) { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Equation_AST_Node final : AST_Node_Impl<T> {
      Equation_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Equation, std::move(t_loc), std::move(t_children))
          , m_oper(Operators::to_operator(this->text)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      Operators::Opers m_oper;
      mutable std::atomic_uint_fast32_t m_loc = {0};
      mutable std::atomic_uint_fast32_t m_clone_loc = {0};
    };

    template<typename T>
    struct Global_Decl_AST_Node final : AST_Node_Impl<T> {
      Global_Decl_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Global_Decl, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Var_Decl_AST_Node final : AST_Node_Impl<T> {
      Var_Decl_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Var_Decl, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Assign_Decl_AST_Node final : AST_Node_Impl<T> {
      Assign_Decl_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Assign_Decl, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Const_Var_Decl_AST_Node final : AST_Node_Impl<T> {
      Const_Var_Decl_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Const_Var_Decl, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Const_Assign_Decl_AST_Node final : AST_Node_Impl<T> {
      Const_Assign_Decl_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Const_Assign_Decl, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Array_Call_AST_Node final : AST_Node_Impl<T> {
      Array_Call_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Array_Call, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Dot_Access_AST_Node final : AST_Node_Impl<T> {
      Dot_Access_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Dot_Access, std::move(t_loc), std::move(t_children))
          , m_fun_name(((this->children[1]->identifier == AST_Node_Type::Fun_Call) || (this->children[1]->identifier == AST_Node_Type::Array_Call))
                           ? this->children[1]->children[0]->text
                           : this->children[1]->text) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_loc = {0};
      mutable std::atomic_uint_fast32_t m_array_loc = {0};
      const std::string m_fun_name;
    };

    template<typename T>
    struct Lambda_AST_Node final : AST_Node_Impl<T> {
      Lambda_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(t_ast_node_text,
                             AST_Node_Type::Lambda,
                             std::move(t_loc),
                             std::vector<AST_Node_Impl_Ptr<T>>(std::make_move_iterator(t_children.begin()),
                                                               std::make_move_iterator(std::prev(t_children.end()))))
          , m_param_names(Arg_List_AST_Node<T>::get_arg_names(*this->children[1]))
          , m_this_capture(has_this_capture(this->children[0]->children))
          , m_lambda_node(std::move(t_children.back())) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

      static bool has_this_capture(const std::vector<AST_Node_Impl_Ptr<T>> &t_children) noexcept { __builtin_trap() /* STUB: not implemented */; }

    private:
      const std::vector<std::string> m_param_names;
      const bool m_this_capture = false;
      const std::shared_ptr<AST_Node_Impl<T>> m_lambda_node;
    };

    template<typename T>
    struct Scopeless_Block_AST_Node final : AST_Node_Impl<T> {
      Scopeless_Block_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Scopeless_Block, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Block_AST_Node final : AST_Node_Impl<T> {
      Block_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Block, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Def_AST_Node final : AST_Node_Impl<T> {
      std::shared_ptr<AST_Node_Impl<T>> m_body_node;
      std::shared_ptr<AST_Node_Impl<T>> m_guard_node;

      Def_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text),
                             AST_Node_Type::Def,
                             std::move(t_loc),
                             std::vector<AST_Node_Impl_Ptr<T>>(std::make_move_iterator(t_children.begin()),
                                                               std::make_move_iterator(
                                                                   std::prev(t_children.end(), has_guard(t_children, 1) ? 2 : 1))))
          ,
          // This apparent use after move is safe because we are only moving out the specific elements we need
          // on each operation.
          m_body_node(get_body_node(std::move(t_children)))
          , m_guard_node(get_guard_node(std::move(t_children), t_children.size() - this->children.size() == 2))

      { __builtin_trap() /* STUB: not implemented */; }

      static std::shared_ptr<AST_Node_Impl<T>> get_guard_node(std::vector<AST_Node_Impl_Ptr<T>> &&vec, bool has_guard) { __builtin_trap() /* STUB: not implemented */; }

      static std::shared_ptr<AST_Node_Impl<T>> get_body_node(std::vector<AST_Node_Impl_Ptr<T>> &&vec) { __builtin_trap() /* STUB: not implemented */; }

      static bool has_guard(const std::vector<AST_Node_Impl_Ptr<T>> &t_children, const std::size_t offset) noexcept { __builtin_trap() /* STUB: not implemented */; }

      static std::shared_ptr<dispatch::Proxy_Function_Base> make_proxy_function(
          const Def_AST_Node<T> &t_node, const chaiscript::detail::Dispatch_State &t_ss) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct While_AST_Node final : AST_Node_Impl<T> {
      While_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::While, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Class_AST_Node final : AST_Node_Impl<T> {
      Class_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Class, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Using_AST_Node final : AST_Node_Impl<T> {
      Using_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Using, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Enum_AST_Node final : AST_Node_Impl<T> {
      Enum_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Enum, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Namespace_Block_AST_Node final : AST_Node_Impl<T> {
      Namespace_Block_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Namespace_Block, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_ns_loc = {0};
      mutable std::atomic_uint_fast32_t m_root_loc = {0};
      mutable std::atomic_uint_fast32_t m_clone_loc = {0};
    };

    template<typename T>
    struct If_AST_Node final : AST_Node_Impl<T> {
      If_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::If, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Ranged_For_AST_Node final : AST_Node_Impl<T> {
      Ranged_For_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Ranged_For, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_range_loc = {0};
      mutable std::atomic_uint_fast32_t m_empty_loc = {0};
      mutable std::atomic_uint_fast32_t m_front_loc = {0};
      mutable std::atomic_uint_fast32_t m_pop_front_loc = {0};
    };

    template<typename T>
    struct For_AST_Node final : AST_Node_Impl<T> {
      For_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::For, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Switch_AST_Node final : AST_Node_Impl<T> {
      Switch_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Switch, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Case_AST_Node final : AST_Node_Impl<T> {
      Case_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Case, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Default_AST_Node final : AST_Node_Impl<T> {
      Default_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Default, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Inline_Array_AST_Node final : AST_Node_Impl<T> {
      Inline_Array_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Inline_Array, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Inline_Map_AST_Node final : AST_Node_Impl<T> {
      Inline_Map_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Inline_Map, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Return_AST_Node final : AST_Node_Impl<T> {
      Return_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Return, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct File_AST_Node final : AST_Node_Impl<T> {
      File_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::File, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Reference_AST_Node final : AST_Node_Impl<T> {
      Reference_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Reference, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Prefix_AST_Node final : AST_Node_Impl<T> {
      Prefix_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Prefix, std::move(t_loc), std::move(t_children))
          , m_oper(Operators::to_operator(this->text, true)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      Operators::Opers m_oper = Operators::Opers::invalid;
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Break_AST_Node final : AST_Node_Impl<T> {
      Break_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Break, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Continue_AST_Node final : AST_Node_Impl<T> {
      Continue_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Continue, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Noop_AST_Node final : AST_Node_Impl<T> {
      Noop_AST_Node()
          : AST_Node_Impl<T>("", AST_Node_Type::Noop, Parse_Location()) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &) const override { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value val = void_var();
    };

    template<typename T>
    struct Map_Pair_AST_Node final : AST_Node_Impl<T> {
      Map_Pair_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Map_Pair, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Value_Range_AST_Node final : AST_Node_Impl<T> {
      Value_Range_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Value_Range, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Inline_Range_AST_Node final : AST_Node_Impl<T> {
      Inline_Range_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Inline_Range, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }

    private:
      mutable std::atomic_uint_fast32_t m_loc = {0};
    };

    template<typename T>
    struct Try_AST_Node final : AST_Node_Impl<T> {
      Try_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Try, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value handle_exception(const chaiscript::detail::Dispatch_State &t_ss, const Boxed_Value &t_except) const { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Catch_AST_Node final : AST_Node_Impl<T> {
      Catch_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Catch, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Finally_AST_Node final : AST_Node_Impl<T> {
      Finally_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Finally, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Method_AST_Node final : AST_Node_Impl<T> {
      std::shared_ptr<AST_Node_Impl<T>> m_body_node;
      std::shared_ptr<AST_Node_Impl<T>> m_guard_node;

      Method_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text),
                             AST_Node_Type::Method,
                             std::move(t_loc),
                             std::vector<AST_Node_Impl_Ptr<T>>(std::make_move_iterator(t_children.begin()),
                                                               std::make_move_iterator(
                                                                   std::prev(t_children.end(), Def_AST_Node<T>::has_guard(t_children, 1) ? 2 : 1))))
          , m_body_node(Def_AST_Node<T>::get_body_node(std::move(t_children)))
          , m_guard_node(Def_AST_Node<T>::get_guard_node(std::move(t_children), t_children.size() - this->children.size() == 2)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Attr_Decl_AST_Node final : AST_Node_Impl<T> {
      Attr_Decl_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Attr_Decl, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Logical_And_AST_Node final : AST_Node_Impl<T> {
      Logical_And_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Logical_And, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    struct Logical_Or_AST_Node final : AST_Node_Impl<T> {
      Logical_Or_AST_Node(std::string t_ast_node_text, Parse_Location t_loc, std::vector<AST_Node_Impl_Ptr<T>> t_children)
          : AST_Node_Impl<T>(std::move(t_ast_node_text), AST_Node_Type::Logical_Or, std::move(t_loc), std::move(t_children)) { __builtin_trap() /* STUB: not implemented */; }

      Boxed_Value eval_internal(const chaiscript::detail::Dispatch_State &t_ss) const override { __builtin_trap() /* STUB: not implemented */; }
    };
  } // namespace eval

} // namespace chaiscript
#endif /* CHAISCRIPT_EVAL_HPP_ */
