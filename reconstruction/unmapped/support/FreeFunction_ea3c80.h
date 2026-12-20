// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// _libpadCheckValidHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionea3c80, LibpadDeviceEntry, g_libpadDeviceTable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LibpadDeviceEntry
{
    std::uint32_t handle;        // 0x00
    std::uint8_t unk04[0x23B4];  // 0x04
};
static_assert(sizeof(LibpadDeviceEntry) == 0x23B8, "LibpadDeviceEntry size");

extern LibpadDeviceEntry g_libpadDeviceTable[4];

std::int32_t Functionea3c80(std::int32_t a_handle);
