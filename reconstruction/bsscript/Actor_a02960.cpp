// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa02960 Actor_a02960::Functiona02960
// Adapted bodies: none
#include "Actor_a02960.h"

// Papyrus native Actor.SetRelationshipRank: updates the relationship rank between two actors'
// base NPCs, refreshes player-linked actor state, and posts a story event when the rank changes.
void Actor_a02960::Functiona02960(
    IVirtualMachine_a02960* vm,
    std::uint32_t           stackId,
    Actor_a02960*           subject,
    Actor_a02960*           other,
    std::int32_t            rankVal)
{
    if (other) {
        Npc_a02960* const base1 = subject->baseNpc;
        Npc_a02960* const base2 = other->baseNpc;
        Npc_a02960* const playerBase = g_player3230778->GetBase69dcd0();

        Actor_a02960* nonPlayer = nullptr;
        if (base1 == playerBase) {
            nonPlayer = (other->formType == 0x3E) ? other : nullptr;
        } else if (base2 == playerBase) {
            nonPlayer = (subject->formType == 0x3E) ? subject : nullptr;
        }

        if (!base1 || !base2) {
            return;
        }

        const std::int32_t oldRank = base1->GetRelationshipLevel(base2);
        const std::int32_t newRank = ClampRank3a4ba0(rankVal);
        if (nonPlayer) {
            if (oldRank < 4) {
                nonPlayer->Function69d1f0(false, oldRank);
            }
            if (newRank < 4) {
                nonPlayer->Function69d1f0(true, newRank);
            }
        }

        base1->SetRelationshipLevel3a4c00(base2, newRank);
        subject->Function69d0d0(other);

        if (newRank != oldRank) {
            RelEvent_a02960             ev(subject, other, g_rankMap209a548[oldRank], g_rankMap209a548[newRank]);
            static StoryEventMgr_a02960 manager;
            manager.AddEvent5339b0(g_eventId20b3aa4, &ev);
        }
    } else {
        vm->TraceStack(kErrNull1995bb0, stackId, 2);
    }
}
