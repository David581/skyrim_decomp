// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 sibling body named under Adapted bodies in the unit; the array, the handle lookup and the smart pointers come from merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::unk08, TESObjectREFR::unk30: GUESS(low)
// location, GetHeight, GetDistanceSqFromPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessLists, ProcessLists::GetActorsFilter, ActorTargetCheck: EXE_RTTI STANDIN
// ProcessLists::GetActorsWithinRangeOfPointFilter, IsValid, origin, owner, pastTargets: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_center, a_radius, a_actors, a_filter, a_flag, a_actor, a_origin, a_owner, a_targets, a_point: GUESS(low)
// Explosion: EXE_RTTI STANDIN; only what the compared code uses is declared
// Explosion::GetOwnerActor, radius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ChainExplosion: EXE_RTTI STANDIN; only the members the compared code uses are declared
// ChainExplosion::FindNextTarget, ChainExplosion::SetCurrentTarget, hCurrentTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_processLists219e570, CreateRefHandle17e4b0, a_outHandle, a_ref: GUESS(low); spelled as merged units declare them
// HandleOf, handle, hPastTargets, unk060, unk0B8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/OwningArray5b6ed0.h"
#include "../ai/BSPointerHandleManagerInterface.h"

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetDistanceSqFromPoint(const NiPoint3& a_point) const;  // callee at 0x2f40e0

    std::uint8_t unk30[0x24];  // 30
    NiPoint3     location;     // 54
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

class Actor : public TESObjectREFR
{
public:
    float GetHeight() const;  // callee at 0x685a30
};

using ActorTargetArray = BSTArray<ActorHandle, BSTArrayHeapAllocator>;
using ActorScrapArray = OwningArray5b6ed0<NiPointer<Actor>, BSScrapArrayAllocator>;

class ProcessLists
{
public:
    class GetActorsFilter
    {
    public:
        virtual ~GetActorsFilter() {}
        virtual bool IsValid(Actor* a_actor) = 0;
    };

    void GetActorsWithinRangeOfPointFilter(const NiPoint3& a_center, float a_radius, ActorScrapArray& a_actors,
        GetActorsFilter& a_filter, bool a_flag);  // callee at 0x787c50
};

extern ProcessLists* g_processLists219e570;

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, Actor* a_ref);  // callee at 0x17e4b0

// Says which actors the next jump may go to.
class ActorTargetCheck : public ProcessLists::GetActorsFilter
{
public:
    ActorTargetCheck(const NiPoint3& a_origin, Actor* a_owner, const ActorTargetArray& a_targets) :
        origin(&a_origin), owner(a_owner), pastTargets(&a_targets)
    {}

    bool IsValid(Actor* a_actor) override;

    const NiPoint3*         origin;       // 08
    Actor*                  owner;        // 10
    const ActorTargetArray* pastTargets;  // 18
};

class Explosion : public TESObjectREFR
{
public:
    Actor* GetOwnerActor();  // callee at 0x7e59f0

    std::uint8_t unk060[0x54];  // 060
    float        radius;        // 0B4
};
static_assert(offsetof(Explosion, radius) == 0xB4, "Explosion::radius offset");

class ChainExplosion : public Explosion
{
public:
    bool FindNextTarget();
    void SetCurrentTarget(Actor* a_actor);  // callee at 0x64c130

    std::uint8_t     unk0B8[0xA8];    // 0B8
    ActorTargetArray hPastTargets;    // 160
    ActorHandle      hCurrentTarget;  // 178
};
static_assert(offsetof(ChainExplosion, hPastTargets) == 0x160, "ChainExplosion::hPastTargets offset");
static_assert(offsetof(ChainExplosion, hCurrentTarget) == 0x178, "ChainExplosion::hCurrentTarget offset");
