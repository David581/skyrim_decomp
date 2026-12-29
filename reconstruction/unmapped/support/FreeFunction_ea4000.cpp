// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea4000 _libpadDeleteDevice
// CI hash: 0xea4000 ?_libpadDeleteDevice@@YAHH@Z
// Adapted bodies: none
#include "FreeFunction_ea4000.h"

// Frees the slot of the device with the handle, under the lock of the table, and returns the result of the lock functions.
std::int32_t _libpadDeleteDevice(std::int32_t a_handle)
{
    const std::int32_t result = LibpadLock_ea4a00();
    if (result != 0) {
        return result;
    }
    for (int i = 0; i < 4; ++i) {
        LibpadDevice_ea4000& device = g_libpadDevices_ea4000[i];
        if (device.inUse && device.handle == a_handle) {
            device.handle = 0;
            device.inUse = false;
            break;
        }
    }
    return LibpadUnlock_ea4a30();
}
