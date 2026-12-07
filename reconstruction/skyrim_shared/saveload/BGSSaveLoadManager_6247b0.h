// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager: EXE_RTTI
// BGSSaveLoadManager::CleanSaveName, kFileNameUnsafeChars190b340, saveName, length, i, kSafeQuote, kBlank, kDoubleQuote, gap00: GUESS(low)
#pragma once

#include <cstdint>

// Characters a save name may not keep, because they are unsafe in file names or save lists.
extern const char kFileNameUnsafeChars190b340[];

class BGSSaveLoadManager
{
public:
    // Replaces unsafe characters in saveName in place: a double quote becomes a single quote,
    // every other unsafe or non-ASCII character becomes a space.
    void CleanSaveName(char* saveName);

    std::uint8_t gap00[0x8];
};
