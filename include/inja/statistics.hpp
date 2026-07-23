#ifndef INCLUDE_INJA_STATISTICS_HPP_
#define INCLUDE_INJA_STATISTICS_HPP_

#include "node.hpp"

namespace inja {

/*!
 * \brief A class for counting statistics on a Template.
 */
class StatisticsVisitor : public NodeVisitor {
  void visit(const BlockNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const TextNode&) override { __builtin_trap() /* STUB: not implemented */; }
  void visit(const ExpressionNode&) override { __builtin_trap() /* STUB: not implemented */; }
  void visit(const LiteralNode&) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const DataNode&) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const FunctionNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ExpressionListNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const StatementNode&) override { __builtin_trap() /* STUB: not implemented */; }
  void visit(const ForStatementNode&) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ForArrayStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ForObjectStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const IfStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const IncludeStatementNode&) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ExtendsStatementNode&) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const BlockStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const SetStatementNode&) override { __builtin_trap() /* STUB: not implemented */; }

public:
  size_t variable_counter {0};

  explicit StatisticsVisitor() { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace inja

#endif // INCLUDE_INJA_STATISTICS_HPP_
