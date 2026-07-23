#ifndef INCLUDE_INJA_UTILS_HPP_
#define INCLUDE_INJA_UTILS_HPP_

#include <algorithm>
#include <cstddef>
#include <string>
#include <string_view>
#include <utility>

#include "exceptions.hpp"

namespace inja {

namespace string_view {
inline std::string_view slice(std::string_view view, size_t start, size_t end) { __builtin_trap() /* STUB: not implemented */; }

inline std::pair<std::string_view, std::string_view> split(std::string_view view, char Separator) { __builtin_trap() /* STUB: not implemented */; }

inline bool starts_with(std::string_view view, std::string_view prefix) { __builtin_trap() /* STUB: not implemented */; }
} // namespace string_view

inline SourceLocation get_source_location(std::string_view content, size_t pos) { __builtin_trap() /* STUB: not implemented */; }

inline void replace_substring(std::string& s, const std::string& f, const std::string& t) { __builtin_trap() /* STUB: not implemented */; }

} // namespace inja

#endif // INCLUDE_INJA_UTILS_HPP_
