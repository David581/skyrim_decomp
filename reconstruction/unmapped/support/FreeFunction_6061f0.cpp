// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing and merged header sources).
// Code origin: reconstructed from the listing and this project's BGSSaveLoadManager_629c20.cpp.
// 0x6061f0 TranslateEntry6061f0
// CI hash: 0x6061f0 ?TranslateEntry6061f0@@YA_NPEAVObj606460@@PEBDAEAVBSString@@@Z
// Adapted bodies: TranslateEntry6061f0 from this project's BGSSaveLoadManager_629c20.cpp
#include "FreeFunction_6061f0.h"

bool TranslateEntry6061f0(Obj606460*, const char* a_text, BSString& a_out)
{
    if (g_scaleformManager369b060) {
        std::size_t converted;
        mbstowcs_s(&converted, g_wideText32147b0, _countof(g_wideText32147b0), a_text, _TRUNCATE);
        BSFixedStringW translation;
        BSFixedStringW key;
        key.Seteb1d20(g_wideText32147b0, 0);
        const bool found = g_scaleformManager369b060->Function11706c0(key, translation);
        if (found) {
            WideCharToMultiByte(kCodePageUTF8, 0, translation.Geteb1be0(), -1, g_translatedText321c7b0, _countof(g_translatedText321c7b0), nullptr, nullptr);
            a_out.Set(g_translatedText321c7b0);
        } else {
            a_out.Set(a_text);
        }
        return found;
    }
    return false;
}
