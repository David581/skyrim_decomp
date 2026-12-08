// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction; community names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer, buffer, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HalfToFloat: CRASHLOGGER_PDB(59818@2026.10.24); the PDB records an unsigned return, the caller stores a float
// ReadHalfFloats, ReadWord, word, a_dest, a_byteCount, vtable, reserved10: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

float HalfToFloat(std::uint16_t a_half);

class BGSLoadGameBuffer
{
public:
    void ReadHalfFloats(float* a_dest, std::uint32_t a_byteCount);

    std::uint16_t ReadWord()
    {
        const std::uint16_t word = *reinterpret_cast<const std::uint16_t*>(buffer + bufferPosition);
        bufferPosition += 2;
        return word;
    }

    // 00
    void*               vtable;
    // 08
    const std::uint8_t* buffer;
    // 10
    std::uint8_t        reserved10[0x14];
    // 24
    std::uint32_t       bufferPosition;
};
static_assert(offsetof(BGSLoadGameBuffer, bufferPosition) == 0x24, "the read cursor sits at 0x24");
