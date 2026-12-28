// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations; the sources that the included headers name, sibling sources and names of the 2013 symbol map among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9542f0 MagicMenu::Function9542f0
// Adapted bodies: none
#include "MagicMenu_9542f0.h"

// Fills the list again with the spells, shouts and lasting effects of the player, and tells the movie.
void MagicMenu::Function9542f0()
{
    MagicMenuAddSpellVisitor visitor(itemList);
    const TESNPC* const      npc = static_cast<const TESNPC*>(g_player3230778->GetObjectReference());
    itemList->Clear();
    g_player3230778->VisitSpells(visitor);
    const ObjectRefHandle player = g_player3230778->CreateRefHandle();
    for (std::uint32_t i = 0; npc->HasShout(i); ++i) {
        if (TESShout* const shout = npc->GetShout(i)) {
            itemList->AddItem(shout, player);
        }
    }
    ActiveEffectCollector9542f0 collector(itemList, itemCard);
    g_player3230778->VisitEffects(collector);
    collector.Finish();
    itemList->Refresh();
    itemList->NotifyMovie();
}
