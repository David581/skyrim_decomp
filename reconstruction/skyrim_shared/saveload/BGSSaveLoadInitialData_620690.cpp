// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned listing, no copied bodies.
// SPDX-License-Identifier: CC0-1.0
// 0x620690 BGSSaveLoadInitialData::GetInitialDataTypeDataSize
// Adapted bodies: none
#include "BGSSaveLoadInitialData_620690.h"

// compared: 0x620690
std::uint8_t BGSSaveLoadInitialData::GetInitialDataTypeDataSize(std::int32_t a_type)
{
    return g_initialDataRecords[static_cast<std::size_t>(a_type) * 3];
}
