// Source exposure: mixed (sibling class name through a merged unit of this project; body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the member offset read from the Skyrim listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_c_o2.cpp:215
// Adapted bodies: MasterFilePathingStreamWriteToBuffer::Function4e4170 (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_c_o2.cpp, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// MasterFilePathingStreamWriteToBuffer: GUESS(low); the class of the function just before this one, in the merged unit skyrim_shared/pathfinding/MasterFilePathingStreamWriteToBuffer.h; nothing in the image names the owner of this one
// Function4e4170, unk00, unk08, cursor, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Writes pathing data to a buffer that was sized beforehand. A partial view up to the write position.
class MasterFilePathingStreamWriteToBuffer
{
public:
    // Writes a value of one byte.
    bool Function4e4170(std::uint8_t a_value);  // compared: 0x4e4170

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint8_t* cursor;  // 10
};
static_assert(offsetof(MasterFilePathingStreamWriteToBuffer, cursor) == 0x10, "cursor offset");
