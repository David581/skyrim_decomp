// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, HasSpellVisitor: EXE_RTTI
// Actor::VisitSpells: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6d7710, SpellVisitor, SpellItem, HasSpellVisitor::spell, HasSpellVisitor::found: GUESS(low)
// SpellVisitor::Visit: GUESS(low); names not taken from a source
#pragma once

class SpellItem;

class SpellVisitor
{
public:
    virtual ~SpellVisitor() {}
    virtual bool Visit(SpellItem* a_candidate);
};

class HasSpellVisitor : public SpellVisitor
{
public:
    bool Visit(SpellItem* a_candidate) override;

    SpellItem* spell;  // 08
    bool       found;  // 10
};

class Actor
{
public:
    // Reports whether visiting the actor's spells finds a_spell.
    bool Function6d7710(SpellItem* a_spell);  // compared: 0x6d7710

    void VisitSpells(SpellVisitor& a_visitor);
};
