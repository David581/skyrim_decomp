// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SkyrimVM: EXE_RTTI
// SkyrimVM::Function9d7430, SkyrimVM::pad00, SkyrimVM::member3A8, Member9d7430, Member9d7430::Function9bc0c0: GUESS(low)
#pragma once

#include <cstdint>

class Member9d7430
{
public:
    void Function9bc0c0(void* a_arg);
};

class SkyrimVM
{
public:
    void Function9d7430(void* a_arg);  // compared: 0x9d7430

    std::uint8_t pad00[0x3A8];
    Member9d7430     member3A8;  // 3A8
};
