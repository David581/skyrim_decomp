// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// HUDObject: EXE_RTTI
// HUDObject::Function936490, HUDObject::pad00, HUDObject::member10, Member936490, Member936490::Function5759c0, Source936490, Source936490::pad00, Source936490::value28: GUESS(low)
#pragma once

#include <cstdint>

struct Source936490
{
    std::uint8_t pad00[0x28];
    void*        value28;  // 28
};

class Member936490
{
public:
    void Function5759c0(void* a_value);
};

class HUDObject
{
public:
    void Function936490(const Source936490* a_source);  // compared: 0x936490

    std::uint8_t pad00[0x10];
    Member936490 member10;  // 10
};
