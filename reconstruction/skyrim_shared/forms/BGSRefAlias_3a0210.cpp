// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a0210 BGSRefAlias::RemoveFromRef
// Adapted bodies: BGSRefAlias::RemoveFromRef
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140570000_b_f4.cpp:617 (BGSRefAlias::RemoveFromRef; CC0-1.0)
#include "BGSRefAlias_3a0210.h"

// Takes the reference a handle names out of the alias: an actor loses the factions and spells the alias gave it, and the
// reference loses the alias's display name and its record of the alias.
void BGSRefAlias::RemoveFromRef(const ObjectRefHandle& a_handle) const
{
    MemoryContextScope      context(0x6F);
    const RefrPointer  ref(a_handle);
    if (ref) {
        Actor* const actor = ref->AsActor();
        if (actor) {
            actor->EvaluatePackage(false, false);
            BSTArray<TESFaction*>* factions = nullptr;
            g_aliasFactions209a410.Lookup(this, factions);
            if (factions) {
                for (std::uint32_t i = 0; i < factions->QSize(); ++i) {
                    actor->Function69d450((*factions)[i], -1);
                }
            }
            BSTArray<SpellItem*>* spells = nullptr;
            g_aliasSpells209a3e0.Lookup(this, spells);
            if (spells) {
                for (std::uint32_t i = 0; i < spells->QSize(); ++i) {
                    actor->RemoveSpell((*spells)[i]);
                }
            }
        }
        BGSMessage* message = nullptr;
        g_aliasDisplayNames209a4a0.Lookup(this, message);
        if (ClearsNameOnRemove() && message) {
            ref->extraList.DropTextDisplayFrom(message, owningQuest);
        }
        ref->Function2e6870(const_cast<BGSRefAlias*>(this));
    }
}
