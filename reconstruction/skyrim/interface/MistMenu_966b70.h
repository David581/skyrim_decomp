// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MistMenu: EXE_RTTI
// MistMenu::Function966b70, MistMenu::Function553cb0, pad00, source, Source966b70, Source966b70::pad00, Source966b70::value28: GUESS(low)
#pragma once

#include <cstdint>

struct Source966b70
{
    std::uint8_t pad00[0x28];
    void*        value28;  // 28
};

class MistMenu
{
public:
    void Function553cb0(void* a_value);
    void Function966b70();  // compared: 0x966b70

    std::uint8_t  pad00[0x88];
    Source966b70* source;  // 88
};
