// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ExtraLeveledCreature, ExtraLeveledCreature::ctor, BSExtraData, next, originalBase, templateBase: CRASHLOGGER_PDB(59818@2026.10.24)
// TESActorBase: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class TESActorBase;

// Minimal stand-in for the PDB base of this class: vtable pointer and a next link.
class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}  // 00

    BSExtraData* next;  // 08
};

class ExtraLeveledCreature : public BSExtraData
{
public:
    ExtraLeveledCreature();
    virtual ~ExtraLeveledCreature() {}  // 00

    TESActorBase* originalBase;  // 10
    TESActorBase* templateBase;  // 18
};
