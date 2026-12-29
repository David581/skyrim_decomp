// Source exposure: mixed (the pinned image listing; through the included header: community declarations, address library names, CrashLogger PDB names and layouts, sibling names and code, names from the symbol files of sibling builds).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x852300 CombatManager_852300::CollectMembers
// CI hash: 0x852300 ?CollectMembers@CombatManager_852300@@QEAAIPEAVActor@@AEAV?$BSTArray@V?$BSPointerHandle@VActor@@@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none
#include "CombatManager_852300.h"

// Empties the array, then adds the members of every group that fights the actor.
std::uint32_t CombatManager_852300::CollectMembers(Actor* a_actor, ActorHandleArray& a_handles)
{
    a_handles.Clear();
    if (!a_actor) {
        return 0;
    }
    std::uint32_t total = 0;
    for (std::uint32_t i = 0; i < combatGroups.size; ++i) {
        CombatGroup* const group = combatGroups.base[i];
        if (group && group->Function818c50(a_actor)) {
            const std::uint32_t count = group->members.QSize();
            total += count;
            for (std::uint32_t j = 0; j < count; ++j) {
                const ActorHandle handle = group->members[j].memberHandle;
                ActorHandleCollector::Append(a_handles, handle);
            }
        }
    }
    return total;
}
