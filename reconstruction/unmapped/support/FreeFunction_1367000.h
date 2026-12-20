// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1367000, Function1367560, Object1367000: GUESS(low) STANDIN; a deleter that tears down one member and frees the object through the allocator hooks
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Object1367000
{
public:
    std::uint8_t unk00[0x28];  // 00
    void* unk28;               // 28
};

void Function1367560(void* a_member);
void Function1367000(Object1367000* a_object);  // compared: 0x1367000
