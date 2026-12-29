// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; declarations from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: INISettingCollection::WriteSetting from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c93220.cpp (CC0-1.0).
// 0xfd0c20 INISettingCollection::WriteSetting
// CI hash: 0xfd0c20 ?WriteSetting@INISettingCollection@@UEAA_NPEAVSetting@@@Z
#include "INISettingCollection_fd0c20.h"

// Writes one setting to the file of the collection as text, in the form that fits the type of the setting.
bool INISettingCollection::WriteSetting(Setting* a_setting)
{
    char text[0x200];
    char keyName[0x40];
    char section[0x40];
    bool written = false;

    if (a_setting->name) {
        const bool needsOpen = handle == nullptr;
        if (needsOpen) {
            OpenHandle(true);
        }

        if (handle) {
            const SettingType type = Setting::DataType(a_setting->name);
            a_setting->MainKey(section);
            a_setting->GetKeyName(keyName);

            switch (type) {
            case SettingType::kString:
                written = WritePrivateProfileStringA(section, keyName, a_setting->data.asString, subKey) != 0;
                break;
            case SettingType::kChar:
            case SettingType::kInt:
                BSsprintf(text, sizeof(text), g_decimalFormat1b58508, a_setting->data.asInt);
                written = WritePrivateProfileStringA(section, keyName, text, subKey) != 0;
                break;
            case SettingType::kFloat:
                BSsprintf(text, sizeof(text), g_floatFormat1a69df0, a_setting->data.asFloat);
                written = WritePrivateProfileStringA(section, keyName, text, subKey) != 0;
                break;
            case SettingType::kRGB: {
                const std::uint32_t color = a_setting->data.asUInt;
                BSsprintf(text, sizeof(text), g_colorFormat1a69df8, color >> 24, (color >> 16) & 0xFF, (color >> 8) & 0xFF);
                written = WritePrivateProfileStringA(section, keyName, text, subKey) != 0;
                break;
            }
            case SettingType::kRGBA: {
                const std::uint32_t color = a_setting->data.asUInt;
                BSsprintf(text, sizeof(text), g_colorAlphaFormat1a69e08, color >> 24, (color >> 16) & 0xFF, (color >> 8) & 0xFF,
                    color & 0xFF);
                written = WritePrivateProfileStringA(section, keyName, text, subKey) != 0;
                break;
            }
            case SettingType::kUChar:
            case SettingType::kUInt:
            default:
                BSsprintf(text, sizeof(text), g_unsignedFormat1b58908, a_setting->data.asUInt);
                written = WritePrivateProfileStringA(section, keyName, text, subKey) != 0;
                break;
            }
        }

        if (needsOpen) {
            CloseHandle();
        }
    }
    return written;
}
