// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSStripPSysData, NiPSysData: EXE_RTTI
// BSStripPSysData::BSStripPSysData, StripData, stripData, unkB0, unkB4, pointLifetime, maxPointCount, doZPrepass: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08: GUESS(low)
#pragma once

#include <cstdint>

struct StripData;

class NiPSysData
{
public:
    NiPSysData();
    virtual ~NiPSysData();

    std::uint8_t unk08[0xA0];
};

class BSStripPSysData : public NiPSysData
{
public:
    BSStripPSysData();  // compared: 0xfbe2b0
    ~BSStripPSysData() override;

    // A8
    StripData*   stripData;
    // B0
    float        unkB0;
    // B4
    float        unkB4;
    // B8
    float        pointLifetime;
    // BC
    std::int16_t maxPointCount;
    // BE
    bool         doZPrepass;
};
static_assert(0xC0 == sizeof(BSStripPSysData), "the strip data ends after the prepass flag");
