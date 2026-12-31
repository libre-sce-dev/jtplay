// SPDX-License-Identifier: GPL-3.0-or-later
#ifndef UTIL_LOWER_H
#define UTIL_LOWER_H

#include <string>

namespace util {

// ASCII lower-casing; other characters only match in the case typed.
inline std::string Lower(std::string s) {
  for (char& c : s) {
    if (c >= 'A' && c <= 'Z')
      c = (char)(c - 'A' + 'a');
  }
  return s;
}

} // namespace util

#endif
