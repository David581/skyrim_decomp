// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing; changed after the first review: the setting and the collection have their members and virtual functions in place of byte arrays.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffada0 RegSettingCollection::WriteSetting
// CI hash: 0xffada0 ?WriteSetting@RegSettingCollection@@UEAA_NPEAVRegSetting@@@Z
// Adapted bodies: none.
#include "RegSettingCollection_ffada0.h"

// Opens the registry key if needed, writes a setting value via RegSetValueExA, and closes any temporary handle.
bool RegSettingCollection::WriteSetting(RegSetting* a_setting)
{
    const char* valueName = a_setting->name;
    bool written = false;
    if (valueName != nullptr) {
        void* existingHandle = regHandle;
        if (existingHandle == nullptr) {
            OpenHandle(true);
        }
        if (regHandle != nullptr) {
            std::uint32_t dataSize = a_setting->GetDataSize();
            std::uint32_t regType = GetRegSettingType(valueName);
            char nameBuf[0x40];
            if (regType == 1u) {
                strcpy_s(nameBuf, sizeof(nameBuf), valueName);
                nameBuf[0] = 's';
                valueName = nameBuf;
            }
            written = (RegSetValueExA(regHandle, valueName, 0u, regType, reinterpret_cast<const std::uint8_t*>(&a_setting->value), dataSize) == 0);
        }
        if (existingHandle == nullptr) {
            CloseHandle();
        }
    }
    return written;
}
