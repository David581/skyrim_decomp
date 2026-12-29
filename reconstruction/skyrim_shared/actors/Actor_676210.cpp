// Source exposure: mixed (community declarations; CrashLogger PDB size; sibling code through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x676210 Actor::Function676210
// Adapted bodies: none
#include "Actor_676210.h"

constexpr std::uint16_t kInGameDisableReset = 8;

// The actor's handle; the null one when nobody holds a handle to the actor.
inline ActorHandle MakeHandle(Actor* a_actor)
{
    if (a_actor->QHandleCount() == 0) {
        return ActorHandle();
    }
    return CreateRefHandle17e4b0(a_actor);
}

// Whether the reset flag of the in-game flags is set.
inline bool Actor::HasDisableResetFlag() const
{
    return (inGameFormFlags >> 3) & 1;
}

// Whether the reference's record flag for disabled is set.
inline bool Actor::IsDisabled() const
{
    return (formFlags >> 11) & 1;
}

// Puts the reference's own base back when a levelled one replaced it.
inline bool Actor::RestoreLeveledNPC()
{
    bool restored = false;
    TESForm* const base = objectReference;
    TESNPC* const leveled = extraList.GetLeveledNPC();
    if (leveled && leveled != base) {
        Set3D17fcd0(this, nullptr, false);
        SetObjectReference(leveled);
        Function3016e0(0, 0);
        g_garbageCollector219e5d0->Function64df30(base);
        restored = true;
        if (leveled->actorData.HasLeveledBaseTemplate()) {
            leveled->actorData.Function1dcba0(this, nullptr);
        }
    }
    return restored;
}

// Brings the actor back to the state of a freshly loaded one.
void Actor::Function676210()
{
    if (HasDisableResetFlag()) {
        Enable2f2840(this);
        Function1e6b60(kInGameDisableReset, false);
    }
    const bool respawn = Function2f3830();
    bool baseChanged = false;
    if (unk264 == 0 || respawn) {
        baseChanged = RestoreLeveledNPC();
    }
    boolFlags |= 0x10000000;

    if (respawn || baseChanged) {
        g_taskQueue3242650->Function668170(this);
        g_saveLoadGame3223e18->Function618240(this);
        extraList.RemoveSavedAnimation();
        extraList.RemoveSavedHavokData();
        if (!currentProcess) {
            currentProcess = new ActorProcess;
            g_processLists219e570->Function77a890(MakeHandle(this), PROCESS_TYPE::kLow);
        }
        if (Function2e3c90()) {
            SetDelete(false);
            ResetInventory(false);
        } else {
            Resurrect(!baseChanged, false);
            if (!baseChanged) {
                Function6c57f0(true);
            }
            const ObjectRefPtr ashPile(extraList.GetAshPileRef());
            if (ashPile) {
                ashPile->Function2f3980();
            }
        }
    } else {
        if (!IsDead(false) || unk264 == 0 || IsDisabled()) {
            return;
        }
        if (!extraList.HasExtraAliasInstance() && !Function2e5ac0()) {
            Function2f3980();
            const ObjectRefPtr ashPile(extraList.GetAshPileRef());
            if (ashPile) {
                ashPile->Function2f3980();
            }
        }
    }
    Function676610();
}
