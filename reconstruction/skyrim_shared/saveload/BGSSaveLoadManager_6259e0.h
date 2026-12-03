// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets from the CrashLogger PDB.
// BGSSaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager__Thread, sub_14058C2E0, thread: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::Function6259e0: GUESS(low)
// BGSSaveLoadSink, Slot00, Slot01, SaveLoadRecord, unk00, unk08, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

class BGSSaveLoadManager__Thread
{
public:
    std::uint8_t unk00[0xC0];  // 00

    void sub_14058C2E0(SaveLoadRecord*& a_record);
};
static_assert(sizeof(BGSSaveLoadManager__Thread) == 0xC0, "BGSSaveLoadManager__Thread size");

class BGSSaveLoadManager
{
public:
    std::uint8_t unk00[0x2F8];                 // 00
    BGSSaveLoadManager__Thread thread;         // 2F8
    BGSSaveLoadSink sink;                      // 3B8

    void Function6259e0(SaveLoadRecord*& a_record);
};
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "BGSSaveLoadManager::thread offset");
static_assert(offsetof(BGSSaveLoadManager, sink) == 0x3B8, "BGSSaveLoadManager::sink offset");
