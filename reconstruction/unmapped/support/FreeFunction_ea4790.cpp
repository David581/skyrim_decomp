// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0xea4790 getDeviceByDeviceId
// CI hash: 0xea4790 ?getDeviceByDeviceId@@YAPEAUDeviceEntry@@H@Z
// Adapted bodies: none
#include "FreeFunction_ea4790.h"

// Returns the first table entry that is in use and has the given device id, or null when no entry matches.
DeviceEntry* getDeviceByDeviceId(std::int32_t a_deviceId)
{
    for (DeviceEntry* entry = g_deviceTable;
         reinterpret_cast<std::intptr_t>(entry) < reinterpret_cast<std::intptr_t>(&g_deviceTable[4]);
         ++entry) {
        if (entry->inUse != 0 && entry->deviceId == a_deviceId) {
            return entry;
        }
    }
    return nullptr;
}
