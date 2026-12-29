// Source exposure: mixed (sibling class name through a merged unit of this project; body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the member offset read from the Skyrim listing
// SPDX-License-Identifier: CC0-1.0
// 0x4e4170 MasterFilePathingStreamWriteToBuffer::Function4e4170
// CI hash: 0x4e4170 ?Function4e4170@MasterFilePathingStreamWriteToBuffer@@QEAA_NE@Z
// Adapted bodies: MasterFilePathingStreamWriteToBuffer::Function4e4170 (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_c_o2.cpp, CC0-1.0)
#include "MasterFilePathingStreamWriteToBuffer_4e4170.h"

#include <cstring>

// Copies one byte to the write position and moves the position on.
bool MasterFilePathingStreamWriteToBuffer::Function4e4170(std::uint8_t a_value)
{
    memcpy_s(cursor, sizeof(a_value), &a_value, sizeof(a_value));
    cursor += sizeof(a_value);
    return true;
}
