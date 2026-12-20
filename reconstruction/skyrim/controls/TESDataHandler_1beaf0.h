// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESDataHandler, TESDataHandler::DuplicateCheckedFiles, TESDataHandler::files: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, TESFile::IsChecked, TESFile::Duplicate: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// FileListNode, item, next, g_allocContext_tls_0x768: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    bool IsChecked();  // external
    void Duplicate(std::uint32_t a_cacheSize);  // external
};

struct FileListNode
{
    TESFile* item;
    FileListNode* next;
};

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

class TESDataHandler
{
public:
    void DuplicateCheckedFiles();  // compared: 0x1beaf0

    std::uint8_t pad000[0xD60];
    FileListNode files;
};

static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
