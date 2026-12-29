// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through FreeFunction_1186a0.h, community names and sibling game-code declarations).
// Code origin: original reconstruction from the pinned image listing.
// Function117db0, Vector117db0, first, last, limit: GUESS(low)
// BSString, Callee117ce0: from the merged header FreeFunction_1186a0.h, labelled there
#pragma once

#include <cstddef>
#include <memory>

#include "FreeFunction_1186a0.h"

// The three pointers of a vector of strings.
struct Vector117db0 {
    BSString* first;
    BSString* last;
    BSString* limit;
};

void Function117db0(Vector117db0* items, BSString* replacement, std::size_t size, std::size_t capacity);  // compared: 0x117db0
