// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSIdleMarker: EXE_RTTI
// BGSIdleMarker::InitializeAfterAllFormsAreReadFromFile_140333150: CRASHLOGGER_PDB(59818@2026.10.24); the name carries a stale address suffix
// IdleMarkerFormStand, IdleMarkerComponent30, IdleMarkerComponent38, IdleMarkerComponent58, Slot01, Slot02, Slot03, Slot04, Slot05, Count_eb1380, Register1d7900, Finish1e60b0, flagWord, unk08, component30, component38, component58, unk40, g_trackingEnabled20b6148, g_componentText1855bf8, IsFlagSet: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSIdleMarker;

// A component with a vtable, embedded in the form at 0x30.
class IdleMarkerComponent30
{
public:
    virtual ~IdleMarkerComponent30();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05(const char* text);
};

struct IdleMarkerComponent38
{
    std::int32_t Count_eb1380();

    std::uint64_t unk00;
};

struct IdleMarkerComponent58
{
    void Register1d7900(BGSIdleMarker* owner);

    std::uint64_t unk00;
};

extern bool g_trackingEnabled20b6148;
extern const char g_componentText1855bf8[];

class BGSIdleMarker
{
public:
    virtual ~BGSIdleMarker();

    void InitializeAfterAllFormsAreReadFromFile_140333150();
    void Finish1e60b0(bool final);

    std::uint8_t unk08[0x08];
    std::uint32_t flagWord;
    std::uint8_t unk14[0x30 - 0x14];
    IdleMarkerComponent30 component30;
    IdleMarkerComponent38 component38;
    std::uint8_t unk40[0x58 - 0x40];
    IdleMarkerComponent58 component58;
};
static_assert(offsetof(BGSIdleMarker, flagWord) == 0x10, "flagWord sits at 0x10");
static_assert(offsetof(BGSIdleMarker, component30) == 0x30, "component30 sits at 0x30");
static_assert(offsetof(BGSIdleMarker, component38) == 0x38, "component38 sits at 0x38");
static_assert(offsetof(BGSIdleMarker, component58) == 0x58, "component58 sits at 0x58");
