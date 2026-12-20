// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESFile, TESFile::CheckMastersPresent, TESFile::masters, TESDataHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MasterListNode, LookupModByName, g_dataHandler, item, next: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESDataHandler
{
public:
    TESFile* LookupModByName(const char* a_modName);  // external
};

extern TESDataHandler* g_dataHandler;

struct MasterListNode
{
    const char* item;
    MasterListNode* next;
};

class TESFile
{
public:
    bool CheckMastersPresent() const;  // compared: 0x1cc4e0

    std::uint8_t pad000[0x440];
    MasterListNode masters;
};

static_assert(offsetof(TESFile, masters) == 0x440, "TESFile::masters offset");
