// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk over the effects has the form of the merged MagicTarget_5d2ed0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DispelAllSpells_140552E10: CRASHLOGGER_PDB(59818@2026.10.24); its prototype there has no parameter, but the function reads one, which it hands to the visitor
// MagicTarget, ForEachActiveEffectVisitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); all slots, no members
// Adapted bodies: MagicTarget::VisitEffects, from skyrim_shared/magic/MagicTarget_5d2ed0.cpp (CC0-1.0)
// VisitEffects, Accept, AddTarget, GetTargetStatsObject, MagicTargetIsActor, IsInvulnerable, InvalidateCommandedActorEffect, CanAddActiveEffect, GetActiveEffectList, a_targetData, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer, ForEachResult, kStop, kContinue, BSSimpleList, item, next, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSSimpleList as in the merged MagicTarget_5d1760.h
// DispelVisitor, now, a_now, a_visitor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActiveEffect;

namespace BSContainer
{
// Whether a walk goes on after an element.
enum class ForEachResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};
}

// One node of a list; the list itself is its first node.
template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<ActiveEffect*>) == 0x10, "BSSimpleList size");

// Something that magic can act on.
class MagicTarget
{
public:
    // Looks at the active effects one after the other.
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}                                // 00
        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
    };

    virtual ~MagicTarget();                                                                       // 00
    virtual bool                         AddTarget(void* a_targetData);                           // 01
    virtual void*                        GetTargetStatsObject();                                  // 02
    virtual bool                         MagicTargetIsActor() const;                              // 03
    virtual bool                         IsInvulnerable();                                        // 04
    virtual void                         InvalidateCommandedActorEffect(ActiveEffect* a_effect);  // 05
    virtual bool                         CanAddActiveEffect() = 0;                                // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList() = 0;                               // 07

    void VisitEffects(ForEachActiveEffectVisitor& a_visitor);  // inlined here; its own copy is at 0x5d2ed0, compared in MagicTarget_5d2ed0
    void DispelAllSpells_140552E10(bool a_now);                // compared: 0x5d1400
};

// Shows the active effects to a_visitor until it asks to stop. A list whose first node holds no effect is empty.
inline void MagicTarget::VisitEffects(ForEachActiveEffectVisitor& a_visitor)
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    BSContainer::ForEachResult result = node && node->item ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    while (node && result == BSContainer::ForEachResult::kContinue) {
        result = a_visitor.Accept(node->item);
        node = node->next;
    }
}

// Dispels each effect that it is shown.
class DispelVisitor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    explicit DispelVisitor(bool a_now) : now(a_now) {}

    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    bool now;  // 08
};
static_assert(offsetof(DispelVisitor, now) == 0x08, "DispelVisitor::now offset");
