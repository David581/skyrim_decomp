// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4e4210, Obj4e4210::WriteByte, Obj4e4210::unk00, Obj4e4210::cursor, a_value: GUESS(low) STANDIN; nothing in the image refers to the function, so its class is not known; the matched function at 0x4e4130, close before it, belongs to MasterFilePathingStreamWriteToBuffer
#pragma once

#include <cstddef>
#include <cstdint>

// A stream that writes into a buffer in memory.
class Obj4e4210
{
public:
    bool WriteByte(std::uint8_t a_value);  // compared: 0x4e4210

    std::uint8_t  unk00[0x10];  // 00
    std::uint8_t* cursor;       // 10, where the next byte goes
};
static_assert(offsetof(Obj4e4210, cursor) == 0x10, "Obj4e4210::cursor offset");
