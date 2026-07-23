#ifndef INCLUDE_INJA_TEMPLATE_HPP_
#define INCLUDE_INJA_TEMPLATE_HPP_

#include <map>
#include <memory>
#include <string>

#include "node.hpp"
#include "statistics.hpp"

namespace inja {

/*!
 * \brief The main inja Template.
 */
struct Template {
  BlockNode root;
  std::string content;
  std::map<std::string, std::shared_ptr<BlockStatementNode>> block_storage;

  explicit Template() { __builtin_trap() /* STUB: not implemented */; }
  explicit Template(std::string content): content(std::move(content)) { __builtin_trap() /* STUB: not implemented */; }

  /// Return number of variables (total number, not distinct ones) in the template
  size_t count_variables() const { __builtin_trap() /* STUB: not implemented */; }
};

using TemplateStorage = std::map<std::string, Template>;

} // namespace inja

#endif // INCLUDE_INJA_TEMPLATE_HPP_
