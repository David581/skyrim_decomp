// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MapMenu: EXE_RTTI
// MapMenu::Function99cd60, MapMenu::pad00, MapMenu::member60, Member99cd60, Member99cd60::Function993380: GUESS(low)
#pragma once

#include <cstdint>

class Member99cd60
{
public:
    void Function993380(void* a_arg);
};

class MapMenu
{
public:
    void Function99cd60(void* a_arg);  // compared: 0x99cd60

    std::uint8_t pad00[0x60];
    Member99cd60     member60;  // 60
};
