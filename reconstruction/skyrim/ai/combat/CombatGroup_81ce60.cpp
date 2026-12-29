// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81ce60 CombatGroup_81ce60::Function81ce60
// CI hash: 0x81ce60 ?Function81ce60@CombatGroup_81ce60@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "CombatGroup_81ce60.h"

// The crime the player resists arrest for, or null. The merged player keeps it as an untyped pointer named pursuer.
inline Crime* GetResistArrestCrime()
{
    return static_cast<Crime*>(g_player3230778->pursuer);
}

// How much a crime costs.
inline std::uint32_t GetAmount(const Crime* a_crime)
{
    return a_crime->amount;
}

// The kind of a crime.
inline CRIME_TYPE GetType(const Crime* a_crime)
{
    return a_crime->type;
}

// The handle of a target, as a copy.
inline ActorHandle GetTargetHandle(const CombatTarget& a_target)
{
    return a_target.targetHandle;
}

// Has every guard among the targets stop fighting and raise the alarm for the crime the player resists arrest for, unless
// the guard ignores it. After each guard the count is read again, as the list may have changed, and the search goes on from the second target.
void CombatGroup_81ce60::Function81ce60()
{
    if (GetResistArrestCrime()) {
        std::uint32_t count = targets.QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            const ActorRefPtr target(GetTargetHandle(targets.QItems()[i]));
            if (target.get() && target.get()->IsGuard()) {
                target.get()->StopCombat();
                if (GetResistArrestCrime()) {
                    const ObjectRefPtr  victim(ObjectRefHandle(GetResistArrestCrime()->victim));
                    Actor_81ce60* const guard = static_cast<Actor_81ce60*>(target.get());
                    if (!guard->IgnoresCrime(GetType(GetResistArrestCrime()), g_player3230778, victim.get(), GetAmount(GetResistArrestCrime()))) {
                        guard->InitiateAlarmPackage68fb70(GetResistArrestCrime(), 0, true, nullptr);
                    }
                }
                i = 0;
                count = targets.QSize();
            }
        }
    }
}
