// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names also from the CrashLogger PDB.
// 0xcf9770 BSInputDeviceManager::GetBackgroundMouse
// CI hash: 0xcf9770 ?GetBackgroundMouse@BSInputDeviceManager@@QEAA_NXZ
// Adapted bodies: none
#include "BSInputDeviceManager_cf9770.h"

// Reports whether the second input device is present and its flag byte at offset 0x70 is non-zero.
bool BSInputDeviceManager::GetBackgroundMouse()
{
    BSIInputDevice* device = devices[1];
    return device != nullptr && device->unk70 != 0;
}
