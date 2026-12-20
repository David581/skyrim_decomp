// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0xea3c80 Functionea3c80
// Adapted bodies: none
#include "FreeFunction_ea3c80.h"

// Returns success when the positive handle appears in one of the four device slots, otherwise the invalid-handle error.
std::int32_t Functionea3c80(std::int32_t a_handle)
{
    if (a_handle > 0) {
        for (LibpadDeviceEntry* entry = g_libpadDeviceTable;
             reinterpret_cast<std::intptr_t>(entry) <
                 reinterpret_cast<std::intptr_t>(&g_libpadDeviceTable[4]);
             ++entry) {
            if (entry->handle == static_cast<std::uint32_t>(a_handle)) {
                return 0;
            }
        }
    }
    return static_cast<std::int32_t>(0x80010002u);
}
