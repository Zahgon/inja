#ifndef INCLUDE_INJA_LEXER_HPP_
#define INCLUDE_INJA_LEXER_HPP_

#include <cctype>
#include <cstddef>
#include <string_view>

#include "config.hpp"
#include "exceptions.hpp"
#include "token.hpp"
#include "utils.hpp"

namespace inja {

/*!
 * \brief Class for lexing an inja Template.
 */
class Lexer {
  enum class State {
    Text,
    ExpressionStart,
    ExpressionStartForceLstrip,
    ExpressionBody,
    LineStart,
    LineBody,
    StatementStart,
    StatementStartNoLstrip,
    StatementStartForceLstrip,
    StatementBody,
    CommentStart,
    CommentStartForceLstrip,
    CommentBody,
  };

  enum class MinusState {
    Operator,
    Number,
  };

  const LexerConfig& config;

  State state;
  MinusState minus_state;
  std::string_view m_in;
  size_t tok_start;
  size_t pos;

  Token scan_body(std::string_view close, Token::Kind closeKind, std::string_view close_trim = std::string_view(), bool trim = false) { __builtin_trap() /* STUB: not implemented */; }

  Token scan_id() { __builtin_trap() /* STUB: not implemented */; }

  Token scan_number() { __builtin_trap() /* STUB: not implemented */; }

  Token scan_string() { __builtin_trap() /* STUB: not implemented */; }

  Token make_token(Token::Kind kind) const { __builtin_trap() /* STUB: not implemented */; }

  void skip_whitespaces_and_newlines() { __builtin_trap() /* STUB: not implemented */; }

  void skip_whitespaces_and_first_newline() { __builtin_trap() /* STUB: not implemented */; }

  static std::string_view clear_final_line_if_whitespace(std::string_view text) { __builtin_trap() /* STUB: not implemented */; }

public:
  explicit Lexer(const LexerConfig& config): config(config), state(State::Text), minus_state(MinusState::Number), tok_start(0), pos(0) { __builtin_trap() /* STUB: not implemented */; }

  SourceLocation current_position() const { __builtin_trap() /* STUB: not implemented */; }

  void start(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

  Token scan() { __builtin_trap() /* STUB: not implemented */; }

  const LexerConfig& get_config() const { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace inja

#endif // INCLUDE_INJA_LEXER_HPP_
