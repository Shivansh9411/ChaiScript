// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

#ifndef CHAISCRIPT_OPTIMIZER_HPP_
#define CHAISCRIPT_OPTIMIZER_HPP_

#include "chaiscript_eval.hpp"

namespace chaiscript {
  namespace optimizer {
    template<typename... T>
    struct Optimizer : T... {
      Optimizer() = default;
      explicit Optimizer(T... t)
          : T(std::move(t))... { __builtin_trap() /* STUB: not implemented */; }

      template<typename Tracer>
      auto optimize(eval::AST_Node_Impl_Ptr<Tracer> p) { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    eval::AST_Node_Impl<T> &child_at(eval::AST_Node_Impl<T> &node, const size_t offset) noexcept { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    const eval::AST_Node_Impl<T> &child_at(const eval::AST_Node_Impl<T> &node, const size_t offset) noexcept { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    auto child_count(const eval::AST_Node_Impl<T> &node) noexcept { __builtin_trap() /* STUB: not implemented */; }

    template<typename T, typename Callable>
    auto make_compiled_node(eval::AST_Node_Impl_Ptr<T> original_node, std::vector<eval::AST_Node_Impl_Ptr<T>> children, Callable callable) { __builtin_trap() /* STUB: not implemented */; }

    struct Return {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> p) { __builtin_trap() /* STUB: not implemented */; }
    };

    template<typename T>
    bool contains_var_decl_in_scope(const eval::AST_Node_Impl<T> &node) noexcept { __builtin_trap() /* STUB: not implemented */; }

    struct Block {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> node) { __builtin_trap() /* STUB: not implemented */; }
    };

    struct Dead_Code {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> node) { __builtin_trap() /* STUB: not implemented */; }
    };

    struct Unused_Return {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> node) { __builtin_trap() /* STUB: not implemented */; }
    };

    struct Assign_Decl {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> node) { __builtin_trap() /* STUB: not implemented */; }
    };

    struct If {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> node) { __builtin_trap() /* STUB: not implemented */; }
    };

    struct Partial_Fold {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> node) { __builtin_trap() /* STUB: not implemented */; }
    };

    struct Constant_Fold {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> node) { __builtin_trap() /* STUB: not implemented */; }
    };

    struct For_Loop {
      template<typename T>
      auto optimize(eval::AST_Node_Impl_Ptr<T> for_node) { __builtin_trap() /* STUB: not implemented */; }
    };

    using Optimizer_Default = Optimizer<optimizer::Partial_Fold,
                                        optimizer::Unused_Return,
                                        optimizer::Constant_Fold,
                                        optimizer::If,
                                        optimizer::Return,
                                        optimizer::Dead_Code,
                                        optimizer::Block,
                                        optimizer::For_Loop,
                                        optimizer::Assign_Decl>;

  } // namespace optimizer
} // namespace chaiscript

#endif
