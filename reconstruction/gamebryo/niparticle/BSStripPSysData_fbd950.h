// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStripPSysData, NiPSysData, NiObject: EXE_RTTI
// NiPSysData::~NiPSysData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFree, block, StripTrail, points, trailCount, trails, unk*: GUESS(low)
#pragma once

#include <cstdint>

// Returns a block to the engine allocator.
void NiFree(void* block);

class NiObject
{
public:
    virtual ~NiObject();

    // 08
    std::uint8_t unk08[0x8];
};

class NiPSysData : public NiObject
{
public:
    ~NiPSysData() override;

    // 10
    std::uint16_t unk10;
    // 12
    std::uint16_t trailCount;
    // 14
    std::uint8_t unk14[0x94];
};
static_assert(0xA8 == sizeof(NiPSysData), "the strip data's own members start at 0xA8");

// One trail of a strip system: its point buffer and bookkeeping.
struct StripTrail
{
    // 00
    void* points;
    // 08
    std::uint8_t unk08[0x20];
};
static_assert(0x28 == sizeof(StripTrail), "trail stride");

class BSStripPSysData : public NiPSysData
{
public:
    // Frees every trail's point buffer, then the trail table.
    ~BSStripPSysData() override;

    // A8
    StripTrail* trails;
    // B0
    std::uint8_t unkB0[0x10];
};
static_assert(0xC0 == sizeof(BSStripPSysData), "strip particle data is 0xC0 bytes");
