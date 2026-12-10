// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, OnWarpActorMultiple: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6a7fb0, WarpEntry, WarpList, entries, count: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WarpEntry
{
    std::uint8_t data[0x50];
};

struct WarpList
{
    std::uint8_t pad00[0x10];
    WarpEntry* entries;
    std::uint8_t pad18[0x8];
    std::uint32_t count;
};
static_assert(offsetof(WarpList, count) == 0x20, "WarpList::count offset");

class Actor
{
public:
    void OnWarpActorMultiple(WarpList* list);
    std::uint32_t Function6a7fb0(WarpEntry* entry);
};
