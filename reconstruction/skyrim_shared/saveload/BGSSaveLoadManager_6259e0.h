// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; names and offsets from the CrashLogger PDB.
// BGSSaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager__Thread, sub_14058C2E0, thread: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::Function6259e0: GUESS(low)
// BGSSaveLoadSink, Slot00, Slot01, SaveLoadRecord, unk00, unk08, unk0C: GUESS(low)
// BSThread: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; the shared bscore/BSThread.h, the thread's base per the CrashLogger layout
// unk000, unk50, unk51, unk52, unk54, unk58: GUESS(low); fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSThread.h"

struct SaveLoadRecord
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t  unk0C;  // 0C
};
static_assert(offsetof(SaveLoadRecord, unk0C) == 0x0C, "SaveLoadRecord::unk0C offset");

class BGSSaveLoadSink
{
public:
    virtual void Slot00();                            // 00
    virtual void Slot01(SaveLoadRecord*& a_record);   // 01
};

// The save/load thread: a BSThread (0x50) followed by its own state, 0xC0 bytes in all per the layout.
class BGSSaveLoadManager__Thread : public BSThread
{
public:
    void sub_14058C2E0(SaveLoadRecord*& a_record);

    bool          unk50;       // 50: running
    bool          unk51;       // 51: busy
    std::uint16_t unk52;       // 52
    std::uint32_t unk54;       // 54
    std::uint64_t unk58[13];   // 58: task event and request queue
};
static_assert(sizeof(BGSSaveLoadManager__Thread) == 0xC0, "BGSSaveLoadManager__Thread size");

class BGSSaveLoadManager
{
public:
    std::uint64_t unk000[0x5F];                // 000
    BGSSaveLoadManager__Thread thread;         // 2F8
    BGSSaveLoadSink sink;                      // 3B8

    void Function6259e0(SaveLoadRecord*& a_record);
};
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "BGSSaveLoadManager::thread offset");
static_assert(offsetof(BGSSaveLoadManager, sink) == 0x3B8, "BGSSaveLoadManager::sink offset");
