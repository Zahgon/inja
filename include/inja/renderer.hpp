#ifndef INCLUDE_INJA_RENDERER_HPP_
#define INCLUDE_INJA_RENDERER_HPP_

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <cstddef>
#include <memory>
#include <numeric>
#include <ostream>
#include <sstream>
#include <stack>
#include <string>
#include <utility>
#include <vector>

#include "config.hpp"
#include "exceptions.hpp"
#include "function_storage.hpp"
#include "node.hpp"
#include "template.hpp"
#include "throw.hpp"
#include "utils.hpp"

namespace inja {

/*!
@brief Escapes HTML
*/
inline std::string htmlescape(const std::string& data) { __builtin_trap() /* STUB: not implemented */; }

/*!
 * \brief Class for rendering a Template with data.
 */
class Renderer : public NodeVisitor {
  using Op = FunctionStorage::Operation;

  const RenderConfig config;
  const TemplateStorage& template_storage;
  const FunctionStorage& function_storage;

  const Template* current_template;
  size_t current_level {0};
  std::vector<const Template*> template_stack;
  std::vector<const BlockStatementNode*> block_statement_stack;

  const json* data_input;
  std::ostream* output_stream;

  json additional_data;
  json* current_loop_data = &additional_data["loop"];

  std::vector<std::shared_ptr<json>> data_tmp_stack;
  std::stack<const json*> data_eval_stack;
  std::stack<const DataNode*> not_found_stack;

  bool break_rendering {false};

  static bool truthy(const json* data) { __builtin_trap() /* STUB: not implemented */; }

  void print_data(const std::shared_ptr<json>& value) { __builtin_trap() /* STUB: not implemented */; }

  const std::shared_ptr<json> eval_expression_list(const ExpressionListNode& expression_list) { __builtin_trap() /* STUB: not implemented */; }

  void throw_renderer_error(const std::string& message, const AstNode& node) { __builtin_trap() /* STUB: not implemented */; }

  void make_result(const json&& result) { __builtin_trap() /* STUB: not implemented */; }

  template <size_t N, size_t N_start = 0, bool throw_not_found = true> std::array<const json*, N> get_arguments(const FunctionNode& node) { __builtin_trap() /* STUB: not implemented */; }

  template <bool throw_not_found = true> Arguments get_argument_vector(const FunctionNode& node) { __builtin_trap() /* STUB: not implemented */; }

  void visit(const BlockNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const TextNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ExpressionNode&) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const LiteralNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const DataNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const FunctionNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ExpressionListNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const StatementNode&) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ForStatementNode&) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ForArrayStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ForObjectStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const IfStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const IncludeStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const ExtendsStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const BlockStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

  void visit(const SetStatementNode& node) override { __builtin_trap() /* STUB: not implemented */; }

public:
  explicit Renderer(const RenderConfig& config, const TemplateStorage& template_storage, const FunctionStorage& function_storage)
      : config(config), template_storage(template_storage), function_storage(function_storage) { __builtin_trap() /* STUB: not implemented */; }

  void render_to(std::ostream& os, const Template& tmpl, const json& data, json* loop_data = nullptr) { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace inja

#endif // INCLUDE_INJA_RENDERER_HPP_
