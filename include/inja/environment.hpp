#ifndef INCLUDE_INJA_ENVIRONMENT_HPP_
#define INCLUDE_INJA_ENVIRONMENT_HPP_

#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <string_view>

#include "json.hpp"
#include "config.hpp"
#include "function_storage.hpp"
#include "parser.hpp"
#include "renderer.hpp"
#include "template.hpp"
#include "throw.hpp"

namespace inja {

/*!
 * \brief Class for changing the configuration.
 */
class Environment {
  FunctionStorage function_storage;
  TemplateStorage template_storage;

protected:
  LexerConfig lexer_config;
  ParserConfig parser_config;
  RenderConfig render_config;

  std::filesystem::path input_path;
  std::filesystem::path output_path;

public:
  Environment(): Environment("") { __builtin_trap() /* STUB: not implemented */; }
  explicit Environment(const std::filesystem::path& global_path): input_path(global_path), output_path(global_path) { __builtin_trap() /* STUB: not implemented */; }
  Environment(const std::filesystem::path& input_path, const std::filesystem::path& output_path): input_path(input_path), output_path(output_path) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets the opener and closer for template statements
  void set_statement(const std::string& open, const std::string& close) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets the opener for template line statements
  void set_line_statement(const std::string& open) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets the opener and closer for template expressions
  void set_expression(const std::string& open, const std::string& close) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets the opener and closer for template comments
  void set_comment(const std::string& open, const std::string& close) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets whether to remove the first newline after a block
  void set_trim_blocks(bool trim_blocks) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets whether to strip the spaces and tabs from the start of a line to a block
  void set_lstrip_blocks(bool lstrip_blocks) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets the element notation syntax
  void set_search_included_templates_in_files(bool search_in_files) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets whether a missing include will throw an error
  void set_throw_at_missing_includes(bool will_throw) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets whether we'll automatically perform HTML escape
  void set_html_autoescape(bool will_escape) { __builtin_trap() /* STUB: not implemented */; }

  Template parse(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

  Template parse_template(const std::filesystem::path& filename) { __builtin_trap() /* STUB: not implemented */; }

  Template parse_file(const std::filesystem::path& filename) { __builtin_trap() /* STUB: not implemented */; }

  std::string render(std::string_view input, const json& data) { __builtin_trap() /* STUB: not implemented */; }

  std::string render(const Template& tmpl, const json& data) { __builtin_trap() /* STUB: not implemented */; }

  std::string render_file(const std::filesystem::path& filename, const json& data) { __builtin_trap() /* STUB: not implemented */; }

  std::string render_file_with_json_file(const std::filesystem::path& filename, const std::string& filename_data) { __builtin_trap() /* STUB: not implemented */; }

  void write(const std::filesystem::path& filename, const json& data, const std::string& filename_out) { __builtin_trap() /* STUB: not implemented */; }

  void write(const Template& temp, const json& data, const std::string& filename_out) { __builtin_trap() /* STUB: not implemented */; }

  void write_with_json_file(const std::filesystem::path& filename, const std::string& filename_data, const std::string& filename_out) { __builtin_trap() /* STUB: not implemented */; }

  void write_with_json_file(const Template& temp, const std::string& filename_data, const std::string& filename_out) { __builtin_trap() /* STUB: not implemented */; }

  std::ostream& render_to(std::ostream& os, const Template& tmpl, const json& data) { __builtin_trap() /* STUB: not implemented */; }

  std::ostream& render_to(std::ostream& os, const std::string_view input, const json& data) { __builtin_trap() /* STUB: not implemented */; }

  std::string load_file(const std::string& filename) { __builtin_trap() /* STUB: not implemented */; }

  json load_json(const std::string& filename) { __builtin_trap() /* STUB: not implemented */; }

  /*!
  @brief Adds a variadic callback
  */
  void add_callback(const std::string& name, const CallbackFunction& callback) { __builtin_trap() /* STUB: not implemented */; }

  /*!
  @brief Adds a variadic void callback
  */
  void add_void_callback(const std::string& name, const VoidCallbackFunction& callback) { __builtin_trap() /* STUB: not implemented */; }

  /*!
  @brief Adds a callback with given number or arguments
  */
  void add_callback(const std::string& name, int num_args, const CallbackFunction& callback) { __builtin_trap() /* STUB: not implemented */; }

  /*!
  @brief Adds a void callback with given number or arguments
  */
  void add_void_callback(const std::string& name, int num_args, const VoidCallbackFunction& callback) { __builtin_trap() /* STUB: not implemented */; }

  /** Includes a template with a given name into the environment.
   * Then, a template can be rendered in another template using the
   * include "<name>" syntax.
   */
  void include_template(const std::string& name, const Template& tmpl) { __builtin_trap() /* STUB: not implemented */; }

  /*!
  @brief Sets a function that is called when an included file is not found
  */
  void set_include_callback(const std::function<Template(const std::filesystem::path&, const std::string&)>& callback) { __builtin_trap() /* STUB: not implemented */; }
};

/*!
@brief render with default settings to a string
*/
inline std::string render(std::string_view input, const json& data) { __builtin_trap() /* STUB: not implemented */; }

/*!
@brief render with default settings to the given output stream
*/
inline void render_to(std::ostream& os, std::string_view input, const json& data) { __builtin_trap() /* STUB: not implemented */; }

} // namespace inja

#endif // INCLUDE_INJA_ENVIRONMENT_HPP_
