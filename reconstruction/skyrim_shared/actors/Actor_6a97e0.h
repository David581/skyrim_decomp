// Source exposure: mixed (pinned image listing; CrashLogger PDB owner and size hint)
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// Actor, OnWarpActorMultiple: CRASHLOGGER_PDB(59818@2026.10.24)
// WarpEntry, WarpList, WarpOne, entries, count: GUESS(low)
#pragma once

#include <cstdint>

struct WarpEntry
{
    std::uint8_t unk00[0x50];
};

struct WarpList
{
    std::uint8_t unk00[0x10];
    WarpEntry* entries;  // 10
    std::uint8_t unk18[0x8];
    std::uint32_t count;  // 20
};

class Actor
{
public:
    void OnWarpActorMultiple(WarpList* list);
    int WarpOne(WarpEntry* entry);
};
