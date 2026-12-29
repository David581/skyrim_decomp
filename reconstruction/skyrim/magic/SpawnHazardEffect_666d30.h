// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpawnHazardEffect_666d30: EXE_RTTI; the run-time type information calls the class SpawnHazardEffect
// spActorCause, hHazard: GUESS(low) STANDIN; the names of the merged SpawnHazardEffect_666ed0.h
// TESObjectREFR_666d30, GetActorCause: GUESS(low) STANDIN; a partial view of TESObjectREFR; the function has the name of CommonLibSSE-NG
// Create, operator new, ActorCauseRef_666d30, previous, Release441f30, pointer, a_cause, a_caster, a_spell, a_effect, a_size, caster, cause, context, kEffectContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "EffectAllocation.h"
#include "ValueModifierEffect_5e6dd0.h"
#include "skyrim/papyrus/ObjectReference_a48a20.h"

void Release441f30(ActorCause* a_cause);  // callee at 0x441f30

// Holds one count of a cause. The merged ActorCauseRef of ExtraActorCause_17c180.h has no assignment.
class ActorCauseRef_666d30
{
public:
    ActorCauseRef_666d30() : pointer(nullptr) {}
    ~ActorCauseRef_666d30()
    {
        if (pointer) {
            Release441f30(pointer);
        }
    }

    ActorCauseRef_666d30& operator=(ActorCause* a_cause)
    {
        ActorCause* const previous = pointer;
        if (previous != a_cause) {
            if (a_cause) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_cause->refCount));  // counts this user, safe between threads
            }
            pointer = a_cause;
            if (previous) {
                Release441f30(previous);
            }
        }
        return *this;
    }

    ActorCause* pointer;  // 00
};

// A reference with the getter of its cause, which the merged TESObjectREFR of ObjectReference_a48a20.h leaves out.
class TESObjectREFR_666d30 : public TESObjectREFR
{
public:
    virtual ActorCause* GetActorCause() const;  // 51
};

// Drops a hazard at its target. The merged SpawnHazardEffect classes declare neither the constructor nor the virtual functions.
class SpawnHazardEffect_666d30 : public ActiveEffect
{
public:
    // Keeps the cause of the caster, which gets one when it has none.
    SpawnHazardEffect_666d30(Actor* a_caster, MagicItem* a_spell, Effect* a_effect) :
        // The included header calls this parameter the target; the constructor at 0x5baa30 takes the caster there.
        ActiveEffect(reinterpret_cast<MagicTarget*>(a_caster), a_spell, a_effect),
        hHazard(0)
    {
        if (a_caster) {
            TESObjectREFR_666d30* const caster = reinterpret_cast<TESObjectREFR_666d30*>(a_caster);
            ActorCause* cause = caster->GetActorCause();
            if (!cause) {
                cause = new ActorCause(a_caster);
                caster->SetActorCause(cause);
            }
            spActorCause = cause;
        }
    }

    void HandleQueuedStart() override;      // 0F
    ~SpawnHazardEffect_666d30() override;  // 13
    void Start() override;                  // 14
    void Finish() override;                 // 15

    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }

    static ActiveEffect* Create(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);  // compared: 0x666d30

    ActorCauseRef_666d30 spActorCause;  // 90
    std::uint32_t        hHazard;       // 98
};
static_assert(sizeof(SpawnHazardEffect_666d30) == 0xA0, "SpawnHazardEffect_666d30 size");
