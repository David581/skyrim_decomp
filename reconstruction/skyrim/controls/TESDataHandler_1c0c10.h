// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESDataHandler, TESDataHandler::CloseAllTES, TESDataHandler::files: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, TESFile::CloseTES: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESFileNode, TESFileNode::item, TESFileNode::next, TESFile::Function1ce980: STANDIN GUESS(low)
// a_force: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    bool CloseTES(bool a_force);  // external
    void Function1ce980();  // external
};

struct TESFileNode
{
    TESFile* item;
    TESFileNode* next;
};

class TESDataHandler
{
public:
    void CloseAllTES(bool a_force);  // compared: 0x1c0c10

    std::uint8_t pad000[0xD60];
    TESFileNode files;
};

static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
