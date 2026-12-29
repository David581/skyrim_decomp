// Source exposure: mixed (sibling decompilation code; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below; offsets, callees and constants from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_8_o2.cpp:612
// SpectatorThreatInfo::Update, SpectatorThreatInfo::THREAT_LEVEL: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class here is SpectatorThreatInfo_7c0430, because the merged declarations leave its members unnamed
// fAISpectatorThreatDist*, GetTickCount: OBSERVED; the names in the image
// SpectatorThreatInfo_7c0430, source, target, threatLevel, lastPerceivedTime, radius, lastSourcePosition, lastTargetPosition, kNone, kLow, kMedium, kHigh, Actor_7c0430, GetWeapon, location, ActorHandle_7c0430, ActorPointer_7c0430, COMBAT_WEAPON_TYPE_7c0430, kExplosive, kRanged, kMelee, kExplosive3, kMine, unk*: STANDIN GUESS(low); the members follow the sibling class
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/ai/combat/Setting.h"
#include "skyrim_shared/forms/TESObjectWEAP.h"
#include "skyrim_shared/refs/HandleManager18ff80.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

extern Setting fAISpectatorThreatDistMelee;      // data at 0x20a0218
extern Setting fAISpectatorThreatDistRanged;     // data at 0x20a0230
extern Setting fAISpectatorThreatDistExplosion;  // data at 0x20a0248
extern Setting fAISpectatorThreatDistMine;       // data at 0x20a0260

// An actor with its place; the merged actor headers have no weapon class with the kind of a weapon.
class Actor_7c0430 : public TESForm, public BSHandleRefObject
{
public:
    TESObjectWEAP* GetWeapon(bool a_leftHand);  // callee at 0x6ca140

    std::uint64_t unk30[4];  // 30
    std::uint32_t unk50;     // 50
    NiPoint3      location;  // 54
};
static_assert(offsetof(Actor_7c0430, location) == 0x54, "Actor_7c0430::location offset");

using ActorHandle_7c0430 = BSPointerHandle<Actor_7c0430>;
using ActorPointer_7c0430 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor_7c0430>>;

// What TESObjectWEAP::Function28c260 gives, called after the setting that each value picks here.
enum COMBAT_WEAPON_TYPE_7c0430 : std::uint32_t
{
    kExplosive = 0,
    kRanged = 1,
    kMelee = 2,
    kExplosive3 = 3,
    kMine = 4
};

// One pair of fighters that a spectator watches.
class SpectatorThreatInfo_7c0430
{
public:
    enum THREAT_LEVEL : std::int32_t
    {
        kNone = 0,
        kLow = 1,
        kMedium = 2,
        kHigh = 3
    };

    void Update();  // compared: 0x7c0430

    ActorHandle_7c0430 source;              // 00
    ActorHandle_7c0430 target;              // 04
    THREAT_LEVEL       threatLevel;         // 08
    std::uint64_t      lastPerceivedTime;   // 10
    float              radius;              // 18
    NiPoint3           lastSourcePosition;  // 1C
    NiPoint3           lastTargetPosition;  // 28
};
static_assert(offsetof(SpectatorThreatInfo_7c0430, lastPerceivedTime) == 0x10, "SpectatorThreatInfo_7c0430::lastPerceivedTime offset");
static_assert(offsetof(SpectatorThreatInfo_7c0430, lastTargetPosition) == 0x28, "SpectatorThreatInfo_7c0430::lastTargetPosition offset");
