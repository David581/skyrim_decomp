// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureEscort: EXE_RTTI
// BGSProcedureEscort::Func12: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6af250, BGSProcedureEscort::Function465810, BGSProcedureEscort::Function4662f0, EscortContext, EscortTarget, EscortTarget::character, EscortContext::target, unk*: GUESS(low)
#pragma once

#include <cstdint>

class Character
{
public:
    std::uint32_t Function6af250();
};

struct EscortTarget
{
    Character* character;  // 00
};

struct EscortContext
{
    EscortTarget* target;  // 00
};

class BGSProcedureEscort
{
public:
    // Slot 12 of the vtable.
    virtual void Func12(EscortContext* a_context);

    void Function465810(EscortContext* a_context);
    void Function4662f0(EscortContext* a_context);
};
