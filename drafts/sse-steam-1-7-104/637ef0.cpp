// Near miss: 3.0 alignment distance | register-schedule
// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction; community names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x637ef0 BGSLoadGameBuffer::ReadHalfFloats
// Adapted bodies: none
#include "include/637ef0/BGSLoadGameBuffer_637ef0.h"
#include <cstring>

void BGSLoadGameBuffer::ReadHalfFloats(float* a_dest, std::uint32_t a_byteCount)
{
    const std::uint32_t count = a_byteCount / 4;
    for (std::uint32_t i = 0; i < count; ++i) {
        a_dest[i] = HalfToFloat(ReadWord());
    }
}
