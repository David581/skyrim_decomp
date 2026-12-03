// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// getDeviceByDeviceId: CRASHLOGGER_PDB(59818@2026.10.24)
// DeviceEntry, inUse, deviceId, unk01, unk0C, g_deviceTable: GUESS(low); unk01 and unk0C are unknown byte ranges
#pragma once

#include <cstddef>
#include <cstdint>

struct DeviceEntry
{
    std::uint8_t inUse;                 // 00
    std::uint8_t unk01[0x07];           // 01
    std::int32_t deviceId;              // 08
    std::uint8_t unk0C[0x23B8 - 0x0C];  // 0C
};
static_assert(offsetof(DeviceEntry, deviceId) == 0x08, "DeviceEntry::deviceId offset");
static_assert(sizeof(DeviceEntry) == 0x23B8, "DeviceEntry size");

extern DeviceEntry g_deviceTable[4];

DeviceEntry* getDeviceByDeviceId(std::int32_t a_deviceId);
