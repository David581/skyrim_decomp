// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6d3d60 Actor::AddSpell
// CI hash: 0x6d3d60 ?AddSpell@Actor@@QEAA_NPEAVSpellItem@@@Z
// Adapted bodies: Actor::AddSpell and CastPermanentMagicFunctor (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_0_o2.cpp, CC0-1.0)
#include "Actor_6d3d60.h"

// Teaches the actor a spell: a permanent one takes effect at once, and one the actor lacks is added to its own list.
bool Actor::AddSpell(SpellItem* a_spell)
{
    bool added = false;
    if (a_spell) {
        if (a_spell->IsPermanent() && !magicTarget.Function5d1470(a_spell)) {
            MagicCaster* magicCaster = GetMagicCaster(kInstant);
            if (magicCaster) {
                CastPermanentMagicFunctor functor;
                functor.caster = magicCaster;
                functor.actor = this;
                functor.eSourceFormType = 0xFF;
                functor.eTargetFormType = 0x0A;
                functor.unk12_0 = 0;
                functor.unk12_1 = 0;
                functor.isNew = 0;
                functor.Function5cfde0(a_spell);
                if (functor.isNew) {
                    if (a_spell->GetSpellType() == MagicItem::kDisease) {
                        StoryEvent530810 event(this, a_spell);
                        BGSStoryEventManager* manager = BGSStoryEventManager::GetSingleton();
                        manager->AddEvent_Impl(g_storyEvent20b3a8c, &event);
                    }
                    added = true;
                }
            }
        }

        if (!Function6d7710(a_spell)) {
            addedSpells.Add(a_spell);
            if (combatController) {
                combatController->Function561c00(true);
            }
            if (a_spell->GetSpellType() == MagicItem::kVoicePower) {
                StoryEvent530880 event(this, a_spell);
                BGSStoryEventManager* manager = BGSStoryEventManager::GetSingleton();
                manager->AddEvent_Impl(g_storyEvent20b3a94, &event);
                return true;
            }
            if (this != g_playerActor || (a_spell->GetSpellType() != MagicItem::kSpell && a_spell->GetSpellType() != MagicItem::kAddiction)) {
                return true;
            }
            SpellsLearned::Event event;
            SpellsLearned::GetEventSource()->SendEvent(&event);
            return true;
        }
    }
    return added;
}
