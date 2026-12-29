// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x57fa00 Function57fa00
// CI hash: 0x57fa00 ?Function57fa00@@YA_NPEBDPEAX@Z
#include "FreeFunction_57fa00.h"

namespace
{
constexpr unsigned int kUtf8 = 65001;                        // the code page of UTF-8
constexpr std::size_t  kTruncate = static_cast<std::size_t>(-1);  // a text that is too long is cut
}

// Looks the text up in the interface translations and hands the output the translation as UTF-8, or the text as it
// came when there is none. Returns whether a translation was found.
bool Function57fa00(const char* a_text, void* a_out)
{
    std::size_t converted;
    mbstowcs_s(&converted, g_wideText3204df0, kTextLength, a_text, kTruncate);

    FixedStringW_59b480 translated;
    FixedStringW_59b480 key;
    key.Set_eb1d20(g_wideText3204df0, 0);
    const bool found = g_scaleformMgr_59b480->Translate_11706c0(key, translated);
    if (found) {
        WideCharToMultiByte(kUtf8, 0, translated.Get_eb1be0(), -1, g_translatedText320cdf0, static_cast<int>(kTextLength), nullptr, nullptr);
        Function10d190(a_out, g_translatedText320cdf0);
    } else {
        Function10d190(a_out, a_text);
    }
    return found;
}
