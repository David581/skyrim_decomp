// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingLockData, BSPathingLockData, BSIntrusiveRefCounted: EXE_RTTI
// PathingLockData::~PathingLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// LockEntrySet4e2d10, LockEntrySet4e2d10::unk00, BSIntrusiveRefCounted::useCount, BSIntrusiveRefCounted::pad0C, unk10, lockedEntries: GUESS(low)
#pragma once

#include <cstdint>

struct BSIntrusiveRefCounted
{
    std::uint32_t useCount;
    std::uint32_t pad0C;
};

// Container member whose out-of-line destructor frees its storage.
class LockEntrySet4e2d10
{
public:
    ~LockEntrySet4e2d10();

    std::uint64_t unk00[0x6];
};

class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData() {}
};

class PathingLockData : public BSPathingLockData
{
public:
    ~PathingLockData() override;

    std::uint64_t unk10;
    // 18
    LockEntrySet4e2d10 lockedEntries;
};

static_assert(0x48 == sizeof(PathingLockData), "pathing lock data occupies 0x48 bytes");
