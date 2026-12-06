// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedObjectUpgrade, BGSQueuedTerrainUpdate: EXE_RTTI
// BGSQueuedObjectUpgrade::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedSlot51c2e0, slots, unk08, unk38, ReleaseSlot506dd0, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One entry of the slot array; it releases something on destruction.
struct QueuedSlot51c2e0
{
    QueuedSlot51c2e0() : value(nullptr) {}
    ~QueuedSlot51c2e0();

    void* value;
};
static_assert(sizeof(QueuedSlot51c2e0) == 8, "slot size");

class BGSQueuedTerrainUpdate
{
public:
    BGSQueuedTerrainUpdate();
    virtual ~BGSQueuedTerrainUpdate() {}

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(BGSQueuedTerrainUpdate) == 0x18, "terrain update base size");

class BGSQueuedObjectUpgrade : public BGSQueuedTerrainUpdate
{
public:
    BGSQueuedObjectUpgrade();

    QueuedSlot51c2e0 slots[4];
    std::uint64_t unk38;
};
static_assert(sizeof(BGSQueuedObjectUpgrade) == 0x40, "queued upgrade size");
