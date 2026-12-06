// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6247b0 BGSSaveLoadManager::CleanSaveName
// Adapted bodies: none
#include "BGSSaveLoadManager_6247b0.h"

#include <cstring>

namespace
{
    constexpr char kDoubleQuote = '"';
    constexpr char kSafeQuote = '\'';
    constexpr char kBlank = ' ';
}

void BGSSaveLoadManager::CleanSaveName(char* saveName)
{
    const std::size_t length = std::strlen(saveName);
    for (std::uint32_t i = 0; i < length; ++i) {
        if (saveName[i] < 0) {
            saveName[i] = kBlank;
        } else if (std::strchr(kFileNameUnsafeChars190b340, saveName[i])) {
            if (saveName[i] == kDoubleQuote) {
                saveName[i] = kSafeQuote;
            } else {
                saveName[i] = kBlank;
            }
        }
    }
}
