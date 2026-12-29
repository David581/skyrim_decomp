// Source exposure: mixed (community declarations; sibling-build symbol names; the executable's RTTI, community and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the growth helper is the one of the included BasicArrayImplementation_c62530.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner_c71490, Functionc71490, text, tailLength, newSize: GUESS(low) STANDIN; the owner is not known
// g_containerAllocator20bce08: declared and labelled in the included BitField_bec840.h; the allocator of the arrays
#pragma once

#include <cstddef>
#include <cstdint>

#include "BasicArrayImplementation_c62530.h"
#include "BitField_bec840.h"

// guess: a text in an array of characters and the number of characters at its end that are to go.
class Owner_c71490
{
public:
    void Functionc71490();  // compared: 0xc71490

    hkArray<char> text;        // 00
    std::int32_t  tailLength;  // 10
};
static_assert(offsetof(Owner_c71490, tailLength) == 0x10, "tailLength offset");
