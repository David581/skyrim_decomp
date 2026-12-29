// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e4210 Obj4e4210::WriteByte
// CI hash: 0x4e4210 ?WriteByte@Obj4e4210@@QEAA_NE@Z
// Adapted bodies: none.
#include "Obj4e4210.h"

#include <cstring>

// Copies one byte to the buffer and moves the cursor past it.
bool Obj4e4210::WriteByte(std::uint8_t a_value)
{
    memcpy_s(cursor, sizeof(a_value), &a_value, sizeof(a_value));
    cursor += sizeof(a_value);
    return true;
}
