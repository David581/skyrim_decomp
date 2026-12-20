// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x632d10 BGSNumericIDIndex::SetNumericID
// Adapted bodies: none
#include "BGSNumericIDIndex_632d10.h"

// Encodes a_id into the 24-bit big-endian numeric ID index, tagging direct zero/0xFF-prefixed
// IDs inline or resolving other IDs through the global numeric ID table.
std::uint32_t BGSNumericIDIndex::SetNumericID(std::uint32_t a_id)
{
    const std::uint32_t prefix = a_id >> 24;
    std::uint32_t encoded;
    if (a_id != 0 && (prefix == 0 || prefix == 0xFFU)) {
        const std::uint32_t flag = (a_id < 0x1000000U) ? 0x400000U : 0x800000U;
        encoded = a_id | flag;
    } else {
        encoded = g_numericIDManager->idTable.GetIndex(a_id);
    }

    data3 = static_cast<std::uint8_t>(encoded);
    data1 = static_cast<std::uint8_t>(encoded >> 16);
    data2 = static_cast<std::uint8_t>(encoded >> 8);
    return encoded;
}
