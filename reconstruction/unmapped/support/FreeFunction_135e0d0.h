// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function135e0d0, Function135e680, Object135e0d0: GUESS(low) STANDIN; a deleter that tears down one member and frees the object through the allocator hooks
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Object135e0d0
{
public:
    std::uint8_t unk00[0x28];  // 00
    void* unk28;               // 28
};

void Function135e680(void* a_member);
void Function135e0d0(Object135e0d0* a_object);  // compared: 0x135e0d0
