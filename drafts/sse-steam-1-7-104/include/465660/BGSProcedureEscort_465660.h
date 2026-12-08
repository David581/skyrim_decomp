// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureEscort: EXE_RTTI
// BGSProcedureEscort::Function465660, Character::Function6acc10, Character::Function6abc90, EscortContext, EscortTarget, EscortTarget::character, EscortTarget::key, EscortContext::target, EscortOptionEntry, EscortOptionEntry::flags, EscortOptionList, EscortOptionList::Find, BGSProcedureEscort::options, unk*: GUESS(low)
#pragma once

#include <cstdint>

class Character
{
public:
    bool Function6acc10();
    void Function6abc90();
};

struct EscortTarget
{
    Character*    character;  // 00
    std::uint64_t unk08;      // 08
    std::uint64_t key;        // 10
};

struct EscortContext
{
    EscortTarget* target;  // 00
};

struct EscortOptionEntry
{
    std::uint8_t unk00[8];  // 00
    std::uint8_t flags;     // 08
};

struct EscortOptionList
{
    EscortOptionEntry* Find(std::uint32_t a_kind, std::uint64_t a_key);

    std::uint8_t unk00[0x10];
};

class BGSProcedureEscort
{
public:
    virtual void Unk_00();

    void Function465660(EscortContext* a_context);

    // 08
    EscortOptionList options;
};
