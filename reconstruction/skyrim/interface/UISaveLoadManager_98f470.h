// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UISaveLoadManager: EXE_RTTI
// UISaveLoadManager::Function98f470, UISaveLoadManager::pad00, UISaveLoadManager::member48, Member98f470, Member98f470::Functioneb11e0: GUESS(low)
#pragma once

#include <cstdint>

class Member98f470
{
public:
    void Functioneb11e0(void* a_arg);
};

class UISaveLoadManager
{
public:
    void Function98f470(void* a_arg);  // compared: 0x98f470

    std::uint8_t pad00[0x48];
    Member98f470     member48;  // 48
};
