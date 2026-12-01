// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcf9790 BSInputDeviceManager::Functioncf9790
// Adapted bodies: none
#include "BSInputDeviceManager_cf9790.h"

// Forwards the call to the device held at offset 0x68, through its vtable slot 9.
// Does nothing when no device is set.
void BSInputDeviceManager::Functioncf9790()
{
    BSInputDevice* device = unk68;
    if (device) {
        return device->Vfunc09();
    }
}
