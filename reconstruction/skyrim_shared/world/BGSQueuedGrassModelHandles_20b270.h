// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedGrassModelHandles, BGSQueuedGrassModelHandles::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSQueuedGrassModelHandlesPrimaryBase, BGSQueuedGrassModelHandlesSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x38
#pragma once

#include <cstdint>

class BGSQueuedGrassModelHandlesPrimaryBase
{
public:
    virtual ~BGSQueuedGrassModelHandlesPrimaryBase();  // 00
    std::uint64_t unk08[0x6];  // 08, pads the base to 0x38
};
static_assert(sizeof(BGSQueuedGrassModelHandlesPrimaryBase) == 0x38, "BGSQueuedGrassModelHandlesPrimaryBase size");

class BGSQueuedGrassModelHandlesSecondaryBase
{
public:
    virtual ~BGSQueuedGrassModelHandlesSecondaryBase();  // 00
};

class BGSQueuedGrassModelHandles : public BGSQueuedGrassModelHandlesPrimaryBase, public BGSQueuedGrassModelHandlesSecondaryBase
{
public:
    BGSQueuedGrassModelHandles();
    ~BGSQueuedGrassModelHandles() override;  // secondary-base entry at 0x38; body is BGSQueuedGrassModelHandles's destructor
};
