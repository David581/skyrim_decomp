// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original, from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x146260 (skyrim_shared/magic/AlchemyItem_146260): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x17a2a0 Owner17a2a0::Function17a2a0
// CI hash: 0x17a2a0 ?Function17a2a0@Owner17a2a0@@QEAA_NPEAI@Z
#include "Owner17a2a0.h"
#include <intrin.h>

// Owner is Owner17a2a0 rather than the file's AlchemyItem: the function reads through the
// file's own reader and tests the file's big-endian flag.
// Reads one 32-bit value and reverses its byte order when the flag is set.
// Returns the result of the read.
bool Owner17a2a0::Function17a2a0(std::uint32_t* a_value)
{
    bool result = ReadData(a_value, sizeof(std::uint32_t));
    if (isBigEndian) {
        *a_value = _byteswap_ulong(*a_value);  // reverses the byte order of the 32-bit value
    }
    return result;
}
