// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the template is from the compiler's standard headers, the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// std::_Insert_string: GUESS(low); the standard library template whose instantiation the compared code is
#pragma once

#include <string>

namespace std {
extern template basic_ostream<char, char_traits<char>>& _Insert_string(
    basic_ostream<char, char_traits<char>>& _Ostr, const char* const _Data, const unsigned __int64 _Size);
}
