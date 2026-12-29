// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x983070 UpdateConstellationAnims::Visit
// CI hash: 0x983070 ?Visit@UpdateConstellationAnims@@UEAA?AW4ForEachResult@BSContainer@@AEBQEAVStar983070@@@Z
#include "UpdateConstellationAnims_983070.h"

// Shows on one star, and on the lines to its children, whether the player has the perks or can have them.
BSContainer::ForEachResult UpdateConstellationAnims::Visit(Star983070* const& a_star)
{
    if (a_star->kind == 0) {
        const ActorValueInfo* const info = ActorValueList::GetActorValueInfo(a_star->skill);
        PerkTree9812b0* const       perkTree = info->perkTree;
        PerkFinder9812b0            finder(a_star->perkIndex);
        perkTree->Visit9812b0(finder);
        if (finder.result) {
            BGSPerk* const perk = finder.result->perk;
            const bool     hasPerk = g_player3230778->Function69f920(perk) != 0;
            if (selectedSkill == info) {
                a_star->NotifyAnimationGraph(g_event32589d0);
            }
            if (hasPerk) {
                a_star->NotifyAnimationGraph(g_event32589c8);
            } else {
                const std::int8_t   neededLevel = perk->level;
                const std::uint16_t playerLevel = g_player3230778->GetLevel();
                if (neededLevel < playerLevel && perk->perkConditions.IsTrue(g_player3230778, nullptr)) {
                    a_star->NotifyAnimationGraph(g_event32589e0);
                }
            }
            for (std::uint32_t i = 0; i < finder.result->children._size; ++i) {
                const BGSSkillPerkTreeNode* const child = finder.result->children[i];
                if (selectedSkill == info) {
                    a_star->lines[i]->NotifyAnimationGraph(g_event32589d0);
                } else if (hasPerk && g_player3230778->Function69f920(child->perk)) {
                    a_star->lines[i]->NotifyAnimationGraph(g_event32589f0);
                }
            }
        }
    }
    return BSContainer::Continue;
}
