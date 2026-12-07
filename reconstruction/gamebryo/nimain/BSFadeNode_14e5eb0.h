// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// NiAVObject, NiNode, BSFadeNode, flags, ctor_impl: CRASHLOGGER_PDB(59818@2026.10.24)
// unk128, unk12C, currentFade, unk134, unk138, unk13C, unk140, unk144, unk148, unk14C, unk150, unk154, unk155, unk156: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitRuntimeData, ResetFadeState, currentLevel, previousLevel, fadeKind, fadeState, levelChanged: GUESS(low)
// gap000, gap0F8, gap10A, gap110, startFadedOut20d663c, kClearedOnInit, flags02Bit0, flags02Bit1, flags02Bit2, flags02Bit3, flags02Bit4, flags02High: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

// When set, new fade nodes start fully faded out.
extern bool startFadedOut20d663c;

class NiAVObject
{
public:
    // Object flag bits a new fade node clears (bits 14, 15 and 17).
    static constexpr std::uint32_t kClearedOnInit = 0x2C000;

    // 000
    std::uint8_t  gap000[0xF4];
    // 0F4
    std::uint32_t flags;
    // 0F8
    std::uint8_t  gap0F8[0x11];
    // 109 (the PDB's flags02 byte, split into its bits)
    std::uint8_t  flags02Bit0 : 1;
    std::uint8_t  flags02Bit1 : 1;
    std::uint8_t  flags02Bit2 : 1;
    std::uint8_t  flags02Bit3 : 1;
    std::uint8_t  flags02Bit4 : 1;
    std::uint8_t  flags02High : 3;
    // 10A
    std::uint8_t  gap10A[0x6];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object size");
static_assert(0xF4 == offsetof(NiAVObject, flags), "object flags offset");
static_assert(0x10A == offsetof(NiAVObject, gap10A), "second flag byte ends at 10A");

class NiNode : public NiAVObject
{
public:
    // 110
    std::uint8_t gap110[0x18];
};
static_assert(0x128 == sizeof(NiNode), "node size");

class BSFadeNode : public NiNode
{
public:
    void InitRuntimeData() noexcept;

    // Drops back to the idle fade state: no state, no pending level change and the
    // object flag bits a fresh fade clears. Callers that start in another state
    // set it afterwards.
    void ResetFadeState() noexcept
    {
        fadeState = 0;
        levelChanged = 0;
        flags &= ~kClearedOnInit;
    }

    // 128
    float         unk128;
    // 12C
    float         unk12C;
    // 130
    float         currentFade;
    // 134
    std::uint32_t unk134;
    // 138
    std::uint32_t unk138;
    // 13C
    std::uint32_t unk13C;
    // 140
    float         unk140;
    // 144
    std::uint32_t unk144;
    // 148
    std::uint32_t unk148;
    // 14C
    float         unk14C;
    // 150
    std::uint16_t unk150;
    // 152
    std::uint8_t  currentLevel : 4;
    std::uint8_t  previousLevel : 4;
    // 153
    std::uint8_t  fadeKind : 4;
    std::uint8_t  fadeState : 3;
    std::uint8_t  levelChanged : 1;
    // 154
    std::uint8_t  unk154;
    // 155
    std::uint8_t  unk155;
    // 156
    std::uint16_t unk156;
};
static_assert(0x158 == sizeof(BSFadeNode), "fade node size");
static_assert(0x130 == offsetof(BSFadeNode, currentFade), "current fade offset");
static_assert(0x154 == offsetof(BSFadeNode, unk154), "byte after the fade bit fields");
