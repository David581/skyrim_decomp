// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BoundItemEffect, Func10_140545A60: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect, FinishLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, magnitude, flagsLow, flags7E, flagsHigh, unk80, unk90, unkB2: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstdint>

class ActiveEffect
{
public:
    virtual ~ActiveEffect();  // 00
    void FinishLoadGame();

    std::uint8_t  unk08[0x70];  // 08..77
    float         magnitude;    // 78
    std::uint16_t flagsLow;     // 7C
    std::uint8_t  flags7E;      // 7E, bit 0 is tested
    std::uint8_t  flagsHigh;    // 7F
    std::uint8_t  unk80[0x10];  // 80..8F
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class BoundItemEffect : public ActiveEffect
{
public:
    void Func10_140545A60();

    std::uint8_t unk90[0x22];  // 90..B1
    std::uint8_t unkB2;        // B2
};
