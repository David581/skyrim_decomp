// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the template is from the compiler's standard headers, the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0xa7a870 std::_Insert_string
// Adapted bodies: none.
#include "FreeFunction_a7a870.h"

// Writes a character sequence to a narrow stream, padded to the stream's width.
template std::basic_ostream<char, std::char_traits<char>>& std::_Insert_string(
    std::basic_ostream<char, std::char_traits<char>>& _Ostr, const char* const _Data, const std::size_t _Size);
