// Source exposure: mixed (the pinned image listing; skyrim_shared/forms/TESFile_262b20.h and bscore/ByteOrder.h, labelled there; through them, the other sources named there).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ReadNumber, a_file, a_value, isRead: GUESS(low)
// TESFile, ReadData, IsBigEndian, ByteOrder: from skyrim_shared/forms/TESFile_262b20.h and bscore/ByteOrder.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

// Reads a number of the current subrecord in the byte order of the file; tells whether the read worked.
inline bool ReadNumber(TESFile* a_file, std::uint32_t& a_value)
{
    const bool isRead = a_file->ReadData(&a_value, sizeof(a_value));
    if (a_file->IsBigEndian()) {
        ByteOrder::Swap(a_value);
    }
    return isRead;
}
