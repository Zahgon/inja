#ifndef INCLUDE_INJA_NODE_HPP_
#define INCLUDE_INJA_NODE_HPP_

#include <cstddef>
#include <memory>
#include <string>
#include <string_view>
#include <tuple>
#include <vector>

#include "function_storage.hpp"
#include "utils.hpp"
#include "json.hpp"

namespace inja {

class NodeVisitor;
class BlockNode;
class TextNode;
class ExpressionNode;
class LiteralNode;
class DataNode;
class FunctionNode;
class ExpressionListNode;
class StatementNode;
class ForStatementNode;
class ForArrayStatementNode;
class ForObjectStatementNode;
class IfStatementNode;
class IncludeStatementNode;
class ExtendsStatementNode;
class BlockStatementNode;
class SetStatementNode;

class NodeVisitor {
public:
  virtual ~NodeVisitor() = default;

  virtual void visit(const BlockNode& node) = 0;
  virtual void visit(const TextNode& node) = 0;
  virtual void visit(const ExpressionNode& node) = 0;
  virtual void visit(const LiteralNode& node) = 0;
  virtual void visit(const DataNode& node) = 0;
  virtual void visit(const FunctionNode& node) = 0;
  virtual void visit(const ExpressionListNode& node) = 0;
  virtual void visit(const StatementNode& node) = 0;
  virtual void visit(const ForStatementNode& node) = 0;
  virtual void visit(const ForArrayStatementNode& node) = 0;
  virtual void visit(const ForObjectStatementNode& node) = 0;
  virtual void visit(const IfStatementNode& node) = 0;
  virtual void visit(const IncludeStatementNode& node) = 0;
  virtual void visit(const ExtendsStatementNode& node) = 0;
  virtual void visit(const BlockStatementNode& node) = 0;
  virtual void visit(const SetStatementNode& node) = 0;
};

/*!
 * \brief Base node class for the abstract syntax tree (AST).
 */
class AstNode {
public:
  virtual void accept(NodeVisitor& v) const = 0;

  size_t pos;

  explicit AstNode(size_t pos): pos(pos) { __builtin_trap() /* STUB: not implemented */; }
  virtual ~AstNode() { __builtin_trap() /* STUB: not implemented */; }
};

class BlockNode : public AstNode {
public:
  std::vector<std::shared_ptr<AstNode>> nodes;

  explicit BlockNode(): AstNode(0) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class TextNode : public AstNode {
public:
  const size_t length;

  explicit TextNode(size_t pos, size_t length): AstNode(pos), length(length) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class ExpressionNode : public AstNode {
public:
  explicit ExpressionNode(size_t pos): AstNode(pos) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class LiteralNode : public ExpressionNode {
public:
  const json value;

  explicit LiteralNode(std::string_view data_text, size_t pos): ExpressionNode(pos), value(json::parse(data_text)) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class DataNode : public ExpressionNode {
public:
  const std::string name;
  const json::json_pointer ptr;

  static std::string convert_dot_to_ptr(std::string_view ptr_name) { __builtin_trap() /* STUB: not implemented */; }

  explicit DataNode(std::string_view ptr_name, size_t pos): ExpressionNode(pos), name(ptr_name), ptr(json::json_pointer(convert_dot_to_ptr(ptr_name))) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class FunctionNode : public ExpressionNode {
  using Op = FunctionStorage::Operation;

public:
  enum class Associativity {
    Left,
    Right,
  };

  unsigned int precedence;
  Associativity associativity;

  Op operation;

  std::string name;
  int number_args; // Can also be negative -> -1 for unknown number
  std::vector<std::shared_ptr<ExpressionNode>> arguments;
  CallbackFunction callback;

  explicit FunctionNode(std::string_view name, size_t pos)
      : ExpressionNode(pos), precedence(8), associativity(Associativity::Left), operation(Op::Callback), name(name), number_args(0) { __builtin_trap() /* STUB: not implemented */; }
  explicit FunctionNode(Op operation, size_t pos): ExpressionNode(pos), operation(operation), number_args(1) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class ExpressionListNode : public AstNode {
public:
  std::shared_ptr<ExpressionNode> root;

  explicit ExpressionListNode(): AstNode(0) { __builtin_trap() /* STUB: not implemented */; }
  explicit ExpressionListNode(size_t pos): AstNode(pos) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class StatementNode : public AstNode {
public:
  explicit StatementNode(size_t pos): AstNode(pos) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override = 0;
};

class ForStatementNode : public StatementNode {
public:
  ExpressionListNode condition;
  BlockNode body;
  BlockNode* const parent;

  explicit ForStatementNode(BlockNode* const parent, size_t pos): StatementNode(pos), parent(parent) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override = 0;
};

class ForArrayStatementNode : public ForStatementNode {
public:
  const std::string value;

  explicit ForArrayStatementNode(const std::string& value, BlockNode* const parent, size_t pos): ForStatementNode(parent, pos), value(value) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class ForObjectStatementNode : public ForStatementNode {
public:
  const std::string key;
  const std::string value;

  explicit ForObjectStatementNode(const std::string& key, const std::string& value, BlockNode* const parent, size_t pos)
      : ForStatementNode(parent, pos), key(key), value(value) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class IfStatementNode : public StatementNode {
public:
  ExpressionListNode condition;
  BlockNode true_statement;
  BlockNode false_statement;
  BlockNode* const parent;

  const bool is_nested;
  bool has_false_statement {false};

  explicit IfStatementNode(BlockNode* const parent, size_t pos): StatementNode(pos), parent(parent), is_nested(false) { __builtin_trap() /* STUB: not implemented */; }
  explicit IfStatementNode(bool is_nested, BlockNode* const parent, size_t pos): StatementNode(pos), parent(parent), is_nested(is_nested) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class IncludeStatementNode : public StatementNode {
public:
  const std::string file;

  explicit IncludeStatementNode(const std::string& file, size_t pos): StatementNode(pos), file(file) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class ExtendsStatementNode : public StatementNode {
public:
  const std::string file;

  explicit ExtendsStatementNode(const std::string& file, size_t pos): StatementNode(pos), file(file) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class BlockStatementNode : public StatementNode {
public:
  const std::string name;
  BlockNode block;
  BlockNode* const parent;

  explicit BlockStatementNode(BlockNode* const parent, const std::string& name, size_t pos): StatementNode(pos), name(name), parent(parent) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

class SetStatementNode : public StatementNode {
public:
  const std::string key;
  ExpressionListNode expression;

  explicit SetStatementNode(const std::string& key, size_t pos): StatementNode(pos), key(key) { __builtin_trap() /* STUB: not implemented */; }

  void accept(NodeVisitor& v) const override { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace inja

#endif // INCLUDE_INJA_NODE_HPP_
