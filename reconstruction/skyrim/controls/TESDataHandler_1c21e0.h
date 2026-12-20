// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// TESDataHandler, TESDataHandler::AllocateBufferforMasters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::AllocateBufferforMasters: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, TESFile::IsRecordFileLoaded: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// FileListNode, TESFile::AllocateMasterBuffer, g_allocContext_tls_0x768: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESFile
{
public:
    bool IsRecordFileLoaded();                         // external
    void AllocateMasterBuffer(std::uint32_t a_arg);    // external
};

// Singly linked list node; the handler embeds the head node.
struct FileListNode
{
    TESFile*      item;
    FileListNode* next;
};

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

class TESDataHandler
{
public:
    void AllocateBufferforMasters(std::uint32_t a_arg);  // compared: 0x1c21e0

    std::uint8_t pad00[0xD60];
    FileListNode files;
};
static_assert(offsetof(TESDataHandler, files) == 0xD60, "files offset");
