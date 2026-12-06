// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, PlayerCharacter, Actor::StopInteractingQuick: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, MiddleHighProcessData, currentFurnitureMarkerID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::LeaveFurniture722b70, ActorProcess::TryKeepFurnitureUse722310, PlayerCharacter::Function741350, g_player3230778, useState308, unk30A, unk30C, gap2EC, actor, gap00, gap000, kNoMarker, quick: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter
{
public:
    // A player state test that blocks the furniture handling below while set.
    bool Function741350();
};

extern PlayerCharacter* g_player3230778;

class Actor
{
public:
    void StopInteractingQuick(bool quick);
};

struct MiddleHighProcessData
{
    std::uint8_t gap000[0x2E8];
    // 0x2E8
    std::uint32_t currentFurnitureMarkerID;
    std::uint8_t gap2EC[0x1C];
    // 0x308
    std::uint16_t useState308;
    std::uint16_t unk30A;
    std::uint32_t unk30C;
};

class ActorProcess
{
public:
    static constexpr std::uint32_t kNoMarker = 0xFFFFFFFF;

    // Ends the actor's furniture use when it holds no marker or the use cannot continue.
    void LeaveFurniture722b70(Actor* actor);

    bool TryKeepFurnitureUse722310(Actor* actor);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
