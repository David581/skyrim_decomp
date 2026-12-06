// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SummonPlacementEffect: EXE_RTTI
// SummonPlacementEffect::Init: CRASHLOGGER_PDB(59818@2026.10.24); the prototype there names another class, only the name is taken
// SummonSourceStand, SummonTargetStand, SummonListStand, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Insert25d220, Finish5e3ee0, unk00, unk20, unk30, unk40, unk68, unk90, value, source, flag, placedItem, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The object this effect reads its timing and state from.
class SummonSourceStand
{
public:
    virtual ~SummonSourceStand();
    virtual void Slot01();
    virtual float Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual bool Slot08();
};

struct SummonTargetStand
{
    std::uint64_t unk00;
};

struct SummonListStand
{
    void Insert25d220(SummonTargetStand* placedItem);

    std::uint64_t unk00;
};

class SummonPlacementEffect
{
public:
    bool Init();
    void Finish5e3ee0();

    std::uint8_t unk00[0x20];
    float value;
    std::uint8_t unk24[0x30 - 0x24];
    SummonSourceStand* source;
    std::uint8_t unk38[0x40 - 0x38];
    bool flag;
    std::uint8_t unk41[0x68 - 0x41];
    SummonTargetStand* placedItem;
    std::uint8_t unk70[0x90 - 0x70];
    SummonListStand entries;
};
static_assert(offsetof(SummonPlacementEffect, value) == 0x20, "value sits at 0x20");
static_assert(offsetof(SummonPlacementEffect, source) == 0x30, "source sits at 0x30");
static_assert(offsetof(SummonPlacementEffect, flag) == 0x40, "flag sits at 0x40");
static_assert(offsetof(SummonPlacementEffect, placedItem) == 0x68, "placedItem sits at 0x68");
static_assert(offsetof(SummonPlacementEffect, entries) == 0x90, "entries sit at 0x90");
