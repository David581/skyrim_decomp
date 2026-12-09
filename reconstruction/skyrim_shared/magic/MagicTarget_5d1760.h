// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// MagicTarget, MagicTarget::HasMagicEffectWithKeyword, ForEachActiveEffectVisitor, Accept, GetActiveEffectList, VisitEffects, a_keyword, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget, ForEachActiveEffectVisitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots this unit calls
// BSContainer, ForEachResult, kStop, kContinue, BSSimpleList, item, next, ActiveEffect, BGSKeyword, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one node, the list head
// AddTarget, GetTargetStatsObject, MagicTargetIsActor, IsInvulnerable, InvalidateCommandedActorEffect, CanAddActiveEffect, a_targetData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindEffectKeywordOnTargetFunctor, MagicItemFindKeywordFunctor, MagicItemFindFunctor, MagicItemTraversalFunctor: STANDIN EXE_RTTI
// FindEffectKeywordOnTargetFunctor::QSpell: SYMBOLS(tesv-2013-map)
// FindEffectKeywordOnTargetFunctor base order (visitor first): OBSERVED
// MagicItemFindKeywordFunctor::MatchCondition: CRASHLOGGER_PDB(59818@2026.10.24)
// a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg, targetKeyword, spell, State, state, value0, value1, unk10: GUESS(low)
// a_spell as MagicItem**: OBSERVED; the function stores the functor's spell pointer through it
// a_keyword as const BGSKeyword*: SYMBOLS(tesv-2013-map); the sibling-build functor constructor takes a const keyword pointer
#pragma once

#include <cstdint>

class ActiveEffect;
class BGSKeyword;
class MagicItem;

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        // Destroys the visitor.
        virtual ~ForEachActiveEffectVisitor() {}  // 00

        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
    };

    virtual ~MagicTarget();  // 00

    virtual bool                         AddTarget(void* a_targetData);                     // 01
    virtual void*                        GetTargetStatsObject();                            // 02
    virtual bool                         MagicTargetIsActor() const;                        // 03
    virtual bool                         IsInvulnerable();                                  // 04
    virtual void                         InvalidateCommandedActorEffect(ActiveEffect* a_effect);  // 05
    virtual bool                         CanAddActiveEffect() = 0;                          // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList() = 0;                         // 07

    bool HasMagicEffectWithKeyword(const BGSKeyword* a_keyword, MagicItem** a_spell);
    void VisitEffects(ForEachActiveEffectVisitor& a_visitor);
};

class MagicItemTraversalFunctor
{
public:
    struct State
    {
        std::uint32_t value0;  // 00
        std::uint32_t value1;  // 04
    };

    // Value-initializes the traversal state.
    MagicItemTraversalFunctor() : state() {}

    // Destroys the functor.
    virtual ~MagicItemTraversalFunctor() {}

    State state;  // 08
};

class MagicItemFindFunctor : public MagicItemTraversalFunctor
{
public:
    // Clears unk10 and sets the first state word to all bits set.
    MagicItemFindFunctor() : unk10(0)
    {
        state.value0 = 0xFFFFFFFF;
    }

    std::uint32_t unk10;  // 10
};

class MagicItemFindKeywordFunctor : public MagicItemFindFunctor
{
public:
    // Stores the keyword.
    explicit MagicItemFindKeywordFunctor(const BGSKeyword* a_keyword) : targetKeyword(a_keyword) {}

    virtual bool MatchCondition(void* a_arg);

    const BGSKeyword* targetKeyword;  // 18
};

class FindEffectKeywordOnTargetFunctor :
    public MagicTarget::ForEachActiveEffectVisitor,
    public MagicItemFindKeywordFunctor
{
public:
    // Stores the keyword and clears the found spell.
    explicit FindEffectKeywordOnTargetFunctor(const BGSKeyword* a_keyword) : MagicItemFindKeywordFunctor(a_keyword), spell(nullptr) {}

    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;

    // Returns the spell recorded by the search.
    MagicItem* QSpell() const { return spell; }

    MagicItem* spell;  // 28
};
