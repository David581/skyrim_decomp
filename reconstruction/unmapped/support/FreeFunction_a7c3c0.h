// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing); the element type is a stand-in over the compiler's standard string.
// Code origin: original reconstruction from the pinned image listing; the entries have the type of std/NamedValue_a78f30.h, whose range destruction is the callee.
// Functiona7c3c0, Rangea7c3c0, first, last, limit, DestroyRangea7c3c0: GUESS(low)
// NamedValue_a78f30: from std/NamedValue_a78f30.h, labelled there
#pragma once

#include <cstddef>

#include "../../std/NamedValue_a78f30.h"

struct Rangea7c3c0 {
    NamedValue_a78f30* first;  // 00
    NamedValue_a78f30* last;   // 08
    NamedValue_a78f30* limit;  // 10
};
static_assert(offsetof(Rangea7c3c0, limit) == 0x10, "Rangea7c3c0::limit offset");

extern "C" void DestroyRangea7c3c0(NamedValue_a78f30*, NamedValue_a78f30*, Rangea7c3c0*);  // callee at 0xa78f30

void Functiona7c3c0(Rangea7c3c0* range);  // compared: 0xa7c3c0
