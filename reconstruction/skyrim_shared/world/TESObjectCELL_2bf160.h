// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESWorldSpace: EXE_RTTI
// TESWorldSpace::GetDefaultWaterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cellFlags, waterHeight, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::StoreWaterHeight, TESObjectCELL::kInteriorBit, WaterHeightsMatch, kNoOwnWaterHeight, newLevel, worldHeight, cellHeight, unk08, unk10, unk18, unk20, unk42, unk48, unk7C, unk80: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class TESWorldSpace
{
public:
    float GetDefaultWaterHeight() const;
};

// The water height a cell keeps when it only uses its world's default.
constexpr float kNoOwnWaterHeight = FLT_MAX;

// Guess: two water heights count as the same unless they are a thousandth or more apart; a
// difference that is not a number does not count as apart.
inline bool WaterHeightsMatch(float worldHeight, float cellHeight)
{
    if (worldHeight > cellHeight) {
        return !(worldHeight - cellHeight >= 0.001f);
    }
    return !(cellHeight - worldHeight >= 0.001f);
}

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint16_t
    {
        kInteriorBit = 1 << 0
    };

    void StoreWaterHeight(float newLevel);

    std::uint8_t unk20[0x20];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t unk42[0x6];
    std::uint8_t unk48[0x30];
    // 78
    float waterHeight;
    std::uint32_t unk7C;
    std::uint8_t unk80[0xA8];
    // 128
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags sit at 0x40");
static_assert(offsetof(TESObjectCELL, waterHeight) == 0x78, "the water height sits at 0x78");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "the world space pointer sits at 0x128");
