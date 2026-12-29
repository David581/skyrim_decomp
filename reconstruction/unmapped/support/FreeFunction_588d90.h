// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Function588d90, Content588d90, Lookup588d90, text, dot, stem, length, key: GUESS(low); the prefix identifies a lookup key.
#pragma once

#include "FreeFunction_597c20.h"
#include <string>

// noinline: the two calls use shared instances of append at 0x13a310 and assign at 0x10d1b0.
extern template std::string& std::string::append(std::size_t, char); // callee at 0x13a310
extern template std::string& std::string::assign(const char*, std::size_t); // callee at 0x10d1b0

struct Content588d90;
Content588d90* Lookup588d90(const Info_597c20& key);  // callee at 0x5869a0
Content588d90* Function588d90(const char* text);
