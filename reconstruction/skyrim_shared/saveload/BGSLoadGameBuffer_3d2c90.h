// Source exposure: mixed (binary-analysis of the pinned image listing, community names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged unit reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer.h uses
// BGSLoadGameBuffer::LoadFormValuePairs, BGSLoadGameBuffer::LoadEntryCount, FormValueMap, FormValueMap::StoreEntry, g_formValueMap209cc30, formID, value, replaced, destination, byteCount, endianSize, entryKey, entryValue, wasReplaced: GUESS(low)
#pragma once

#include <cstdint>

// Guess: a hash map from a form id to a 32-bit value; the one this unit fills is a global.
class FormValueMap
{
public:
    // Adds or replaces the entry for the key; says through the last argument whether it replaced one.
    bool StoreEntry(const std::uint32_t& entryKey, const std::uint32_t& entryValue, bool* wasReplaced);
};

extern FormValueMap g_formValueMap209cc30;

class BGSLoadGameBuffer
{
public:
    // Guess: reads the number of entries that follow.
    std::uint32_t LoadEntryCount();
    bool ReadFormID(std::uint32_t& formID);
    void LoadDataEndian(void* destination, std::uint32_t byteCount, std::uint32_t endianSize);

    void LoadFormValuePairs();
};
