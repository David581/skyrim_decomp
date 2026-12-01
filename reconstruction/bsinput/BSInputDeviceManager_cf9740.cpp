// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; class layout and virtual slots from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf9740 BSInputDeviceManager::GetDeviceMappingKey
// Adapted bodies: none
#include "BSInputDeviceManager_cf9740.h"

// Asks the device in a_device's slot for the key code of a_mapping. An empty slot
// reports 0xFFFFFFFF. The owner stays BSInputDeviceManager, the class the file name
// names, because the device table sits at 0x60 of that class.
std::uint32_t BSInputDeviceManager::GetDeviceMappingKey(std::int32_t a_device, const BSFixedString& a_mapping)
{
    BSIInputDevice* device = devices[a_device];
    if (!device) {
        return static_cast<std::uint32_t>(-1);
    }
    return device->GetMappingKey(a_mapping);
}
