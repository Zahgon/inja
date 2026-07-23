#ifndef INCLUDE_INJA_PARSER_HPP_
#define INCLUDE_INJA_PARSER_HPP_

#include <cstddef>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <memory>
#include <stack>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "config.hpp"
#include "exceptions.hpp"
#include "function_storage.hpp"
#include "lexer.hpp"
#include "node.hpp"
#include "template.hpp"
#include "throw.hpp"
#include "token.hpp"

namespace inja {

/*!
 * \brief Class for parsing an inja Template.
 */
class Parser {
  using Arguments = std::vector<std::shared_ptr<ExpressionNode>>;
  using OperatorStack = std::stack<std::shared_ptr<FunctionNode>>;

  const ParserConfig& config;

  Lexer lexer;
  TemplateStorage& template_storage;
  const FunctionStorage& function_storage;

  Token tok, peek_tok;
  bool have_peek_tok {false};

  std::string_view literal_start;

  BlockNode* current_block {nullptr};
  ExpressionListNode* current_expression_list {nullptr};

  std::stack<IfStatementNode*> if_statement_stack;
  std::stack<ForStatementNode*> for_statement_stack;
  std::stack<BlockStatementNode*> block_statement_stack;

  void throw_parser_error(const std::string& message) const { __builtin_trap() /* STUB: not implemented */; }

  void get_next_token() { __builtin_trap() /* STUB: not implemented */; }

  void get_peek_token() { __builtin_trap() /* STUB: not implemented */; }

  void add_literal(Arguments &arguments, const char* content_ptr) { __builtin_trap() /* STUB: not implemented */; }

  void add_operator(Arguments &arguments, OperatorStack &operator_stack) { __builtin_trap() /* STUB: not implemented */; }

  void add_to_template_storage(const std::filesystem::path& path, std::string& template_name) { __builtin_trap() /* STUB: not implemented */; }

  std::string parse_filename() const { __builtin_trap() /* STUB: not implemented */; }

  bool parse_expression(Template& tmpl, Token::Kind closing) { __builtin_trap() /* STUB: not implemented */; }

  std::shared_ptr<ExpressionNode> parse_expression(Template& tmpl) { __builtin_trap() /* STUB: not implemented */; }

  bool parse_statement(Template& tmpl, Token::Kind closing, const std::filesystem::path& path) { __builtin_trap() /* STUB: not implemented */; }

  void parse_into(Template& tmpl, const std::filesystem::path& path) { __builtin_trap() /* STUB: not implemented */; }

public:
  explicit Parser(const ParserConfig& parser_config, const LexerConfig& lexer_config, TemplateStorage& template_storage,
                  const FunctionStorage& function_storage)
      : config(parser_config), lexer(lexer_config), template_storage(template_storage), function_storage(function_storage) { __builtin_trap() /* STUB: not implemented */; }

  Template parse(std::string_view input, const std::filesystem::path& path) { __builtin_trap() /* STUB: not implemented */; }

  void parse_into_template(Template& tmpl, const std::filesystem::path& filename) { __builtin_trap() /* STUB: not implemented */; }

  static std::string load_file(const std::filesystem::path& filename) { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace inja

#endif // INCLUDE_INJA_PARSER_HPP_
