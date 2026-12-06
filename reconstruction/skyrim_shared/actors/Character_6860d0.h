// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ActorState, Actor, Character: EXE_RTTI
// ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24); its parameter type follows the merged ActorState unit
// Character::GetStrideScale6860d0, Character::GetMoveModeScale6860d0, kMoveBit80, kMoveBit1000, kMoveBit2000, g_firstStrideBonus20a03e8, g_strideBonus20a0400, unk*: GUESS(low)
#pragma once

#include <cstdint>

// Two tuning values added to the base scale for two movement states.
extern float g_firstStrideBonus20a03e8;
extern float g_strideBonus20a0400;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    // 08
    std::uint8_t unk08[0xB8];
};

class ActorState
{
public:
    enum : std::uint16_t
    {
        kMoveBit80 = 0x80,
        kMoveBit1000 = 0x1000,
        kMoveBit2000 = 0x2000
    };

    virtual ~ActorState();

    bool DoGetMoveModeBits(std::uint16_t bits) const;

    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
};

class Actor : public TESObjectREFR, public ActorState
{
};

class Character : public Actor
{
public:
    float GetStrideScale6860d0(bool doubled, bool plain);

    float GetMoveModeScale6860d0() const
    {
        if (DoGetMoveModeBits(kMoveBit80)) {
            return 2.0f;
        }
        if (DoGetMoveModeBits(kMoveBit1000)) {
            return g_firstStrideBonus20a03e8 + 1.0f;
        }
        if (DoGetMoveModeBits(kMoveBit2000)) {
            return g_strideBonus20a0400 + 1.0f;
        }
        return 1.0f;
    }
};
