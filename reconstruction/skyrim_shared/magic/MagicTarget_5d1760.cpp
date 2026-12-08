// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d1760 MagicTarget::HasMagicEffectWithKeyword
// Adapted bodies: none
#include "MagicTarget_5d1760.h"

// Walks the active effect list, passing each effect to the visitor while the list head holds an effect and the visitor returns continue.
void MagicTarget::VisitEffects(ForEachActiveEffectVisitor& a_visitor)
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    BSContainer::ForEachResult result = node && node->item ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    while (node && result == BSContainer::ForEachResult::kContinue) {
        result = a_visitor.Accept(node->item);
        node = node->next;
    }
}

// Visits the active effects with a keyword search functor, stores the functor's spell through a_spell when given, and returns whether the first state word is below all bits set.
bool MagicTarget::HasMagicEffectWithKeyword(const BGSKeyword* a_keyword, MagicItem** a_spell)
{
    FindEffectKeywordOnTargetFunctor functor(a_keyword);
    VisitEffects(functor);
    if (a_spell) {
        *a_spell = functor.QSpell();
    }
    return functor.state.value0 < 0xFFFFFFFF;
}
