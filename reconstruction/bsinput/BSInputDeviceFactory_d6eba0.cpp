// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the declarations follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd6eba0 BSInputDeviceFactory::CreateInputDevice
// CI hash: 0xd6eba0 ?CreateInputDevice@BSInputDeviceFactory@@SAPEAVBSIInputDevice@@W4INPUT_DEVICE@@@Z
// Adapted bodies: none
#include "BSInputDeviceFactory_d6eba0.h"

// Creates the device of the given kind; null for a kind that this version does not have.
BSIInputDevice* BSInputDeviceFactory::CreateInputDevice(INPUT_DEVICE a_deviceType)
{
    const MemoryContextScope scope(kInputMemoryContext);
    BSIInputDevice*          device = nullptr;
    switch (a_deviceType) {
    case INPUT_DEVICE::kKeyboard:
        device = new BSWin32KeyboardDevice;
        break;
    case INPUT_DEVICE::kVirtualKeyboard:
        device = new BSWin32VirtualKeyboardDevice;
        break;
    case INPUT_DEVICE::kMouse:
        device = new BSWin32MouseDevice;
        break;
    case INPUT_DEVICE::kGamepad:
        device = new BSPCGamepadDeviceHandler;
        break;
    }
    return device;
}
