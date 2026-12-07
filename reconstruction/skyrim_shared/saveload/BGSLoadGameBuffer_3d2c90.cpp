// Source exposure: mixed (binary-analysis of the pinned image listing, community names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x3d2c90 BGSLoadGameBuffer::LoadFormValuePairs
// CI hash: 0x3d2c90 ?LoadFormValuePairs@BGSLoadGameBuffer@@QEAAXXZ
// Adapted bodies: none
#include "BGSLoadGameBuffer_3d2c90.h"

// Guess: reads a count, then that many form id and value pairs into the global map.
void BGSLoadGameBuffer::LoadFormValuePairs()
{
    std::uint32_t count = LoadEntryCount();
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint32_t formID;
        ReadFormID(formID);
        std::uint32_t value;
        LoadDataEndian(&value, sizeof(value), sizeof(value));
        bool replaced;
        g_formValueMap209cc30.StoreEntry(formID, value, &replaced);
    }
}
