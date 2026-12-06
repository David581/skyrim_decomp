// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSAcousticSpaceListener, bhkEntityListener, hkpEntityListener: EXE_RTTI
// unk08, entries: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAcousticSpaceListener::BGSAcousticSpaceListener, SpaceEntryMap3f67b0, SpaceEntryMap3f67b0::SpaceEntryMap3f67b0, PendingSpaces3f68b0, PendingSpaces3f68b0::PendingSpaces3f68b0, storage, pending: GUESS(low)
#pragma once

#include <cstdint>

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener() {}  // 00
};

class bhkEntityListener : public hkpEntityListener
{
public:
    ~bhkEntityListener() override {}
};

// The two members have out-of-line constructors and destructors; only their extents are known here.
class SpaceEntryMap3f67b0
{
public:
    SpaceEntryMap3f67b0();
    ~SpaceEntryMap3f67b0();

    std::uint64_t storage[0x3];
};

class PendingSpaces3f68b0
{
public:
    PendingSpaces3f68b0();
    ~PendingSpaces3f68b0();

    std::uint64_t storage[0x5];
};

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    BGSAcousticSpaceListener();
    ~BGSAcousticSpaceListener() override {}  // compared: 0x3f6970 (scalar deleting form)

    // 08
    void* unk08;
    // 10
    SpaceEntryMap3f67b0 entries;
    // 28
    PendingSpaces3f68b0 pending;
};
static_assert(0x50 == sizeof(BGSAcousticSpaceListener), "listener spans 0x50 bytes");
