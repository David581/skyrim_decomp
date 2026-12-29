// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10aad30 SaveByteArray
// CI hash: 0x10aad30 ?SaveByteArray@@YAHAEAVNiStream@@AEBU?$hkArray@E@@@Z
// Adapted bodies: none
#include "FreeFunction_10aad30.h"

// Writes the count and, unless the array is empty, all elements in one block.
std::int32_t SaveByteArray(NiStream& a_stream, const hkArray<std::uint8_t>& a_array)
{
    const std::int32_t count = a_array._size;
    a_stream.oStr->WriteValue(count);
    if (count > 0) {
        NiBinaryStream* binary = a_stream.oStr;
        std::uint32_t componentSize = sizeof(std::uint8_t);
        binary->absoluteCurrentPos += binary->writeFn(binary, a_array._data, count, &componentSize, 1);
    }
    return count + static_cast<std::int32_t>(sizeof(count));
}
