// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Text, UI_element: EXE_RTTI
// UI_Text::SetTextStyle, UI_Text::ReleaseRendered, UI_Text::rendered, UI_Text::textStyle, UI_Text::wrapFlag, UI_Text::tintColor, kNoTint, style, gap00, gapA4, gapBB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

class UI_Text
{
public:
    // The tint value that means no tint is set.
    static constexpr std::uint32_t kNoTint = 0xCCFF00FF;

    void SetTextStyle(std::int32_t style);  // compared: 0x15f4950

    // Drops the cached rendered text so the next draw rebuilds it.
    void ReleaseRendered()
    {
        if (rendered != nullptr) {
            rendered->Release();
        }
        rendered = nullptr;
    }

    std::uint8_t      gap00[0xa0];
    // 0xA0
    std::int32_t      textStyle;
    std::uint8_t      gapA4[0x16];
    // 0xBA
    bool              wrapFlag;
    std::uint8_t      gapBB[0x15];
    // 0xD0
    std::uint32_t     tintColor;
    // 0xD8
    GRefCountNTSImpl* rendered;
};
static_assert(offsetof(UI_Text, tintColor) == 0xd0, "tint offset");
static_assert(offsetof(UI_Text, rendered) == 0xd8, "cached text offset");
