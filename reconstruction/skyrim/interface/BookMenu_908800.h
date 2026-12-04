// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BookMenu: EXE_RTTI
// BSFixedString, HasValue, PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// Function908800, Function1f5040, MenuSoundData, unk00, name, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    // True when the string holds a value.
    int HasValue() const;

    const char* text;
};

void PlaySound(const char* a_name);

struct MenuSoundData
{
    bool Function1f5040();

    std::uint8_t  unk00[0x10];
    BSFixedString name;  // 10
};
static_assert(offsetof(MenuSoundData, name) == 0x10, "name offset");

class BookMenu
{
public:
    std::int32_t Function908800(MenuSoundData* a_data);
};
