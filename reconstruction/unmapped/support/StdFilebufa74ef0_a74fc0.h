// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiation of the compiler's standard file buffer.
// SPDX-License-Identifier: CC0-1.0
// StdFilebufa74ef0: GUESS(low); unit name from std/StdFilebufa74ef0.h
#pragma once

#include "../../std/StdFilebufa74ef0.h"

// Input-area accessors are imported from the runtime in this build.
template <> __declspec(dllimport) char* std::basic_streambuf<char>::eback() const;
template <> __declspec(dllimport) void std::basic_streambuf<char>::setg(char*, char*, char*);

// Output-area accessors and conversion are also runtime calls.
template <> __declspec(dllimport) char* std::basic_streambuf<char>::pptr() const;
template <> __declspec(dllimport) char* std::basic_streambuf<char>::epptr() const;
template <> __declspec(dllimport) char* std::basic_streambuf<char>::_Pninc();
