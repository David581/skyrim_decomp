// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13c4e90, Function13c51d0, Object13c4e90: GUESS(low) STANDIN; a deleter that tears down one member and frees the object through the allocator hooks
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Object13c4e90
{
public:
    void* unk00;   // 00
    void* unk08;   // 08
    void* unk10;   // 10
};

void Function13c51d0(void* a_member);
void Function13c4e90(Object13c4e90* a_object);  // compared: 0x13c4e90
