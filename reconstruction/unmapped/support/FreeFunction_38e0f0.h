// Source exposure: mixed (the pinned image listing; the image's run-time type information; CommonLibSSE-NG layout through the merged BGSEntryPointFunctionDataActivateChoice_38e810.h).
// Code origin: original reconstruction from the pinned image listing; the choice layout reuses the community member order.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FunctionData_38e0f0, OneValue_38e0f0, TwoValue_38e0f0, LeveledList_38e0f0, ActivateChoice_38e0f0, SpellData_38e0f0, GraphVariable_38e0f0, TextData_38e0f0: EXE_RTTI STANDIN; image type names, shortened
// label, perk, flags1, flags2, unk24: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function38e0f0, LocalizedString_38e0f0, Perk_38e0f0, text, value, value1, value2, list, spell, variable, unk10, a_size, a_text, a_type, a_perk, a_flags: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Perk_38e0f0;

struct LocalizedString_38e0f0
{
    LocalizedString_38e0f0();                                    // external: 0x20d030
    ~LocalizedString_38e0f0();                                   // external: 0x14c670
    LocalizedString_38e0f0& operator=(const char* a_text);        // external: 0x20d150

    const char* text;  // 00
};

class FunctionData_38e0f0
{
public:
    virtual ~FunctionData_38e0f0() {}

    static void* operator new(std::size_t a_size);  // external: 0x10b9f0
};

class OneValue_38e0f0 : public FunctionData_38e0f0
{
public:
    OneValue_38e0f0() : value(0.0f) {}

    float value;  // 08
};

class TwoValue_38e0f0 : public FunctionData_38e0f0
{
public:
    TwoValue_38e0f0() : value1(0.0f), value2(0.0f) {}

    float value1;  // 08
    float value2;  // 0C
};

class LeveledList_38e0f0 : public FunctionData_38e0f0
{
public:
    LeveledList_38e0f0() : list(nullptr) {}

    void* list;  // 08
};

class ActivateChoice_38e0f0 : public FunctionData_38e0f0
{
public:
    ActivateChoice_38e0f0(Perk_38e0f0* a_perk, std::uint16_t a_flags) :
        perk(a_perk), spell(nullptr)
    {
        flags2 = a_flags;
        flags1 = 0;
        label = nullptr;
    }

    LocalizedString_38e0f0 label;   // 08
    Perk_38e0f0*           perk;    // 10
    void*                  spell;   // 18
    std::uint16_t          flags1;  // 20
    std::uint16_t          flags2;  // 22
    std::uint32_t          unk24;   // 24
};
static_assert(sizeof(ActivateChoice_38e0f0) == 0x28, "ActivateChoice_38e0f0 size");

class SpellData_38e0f0 : public FunctionData_38e0f0
{
public:
    SpellData_38e0f0() : spell(nullptr) {}

    void* spell;  // 08
};

class GraphVariable_38e0f0 : public FunctionData_38e0f0
{
public:
    GraphVariable_38e0f0() : variable(nullptr), unk10(0) {}

    const char*   variable;  // 08
    std::uint32_t unk10;     // 10
};
static_assert(sizeof(GraphVariable_38e0f0) == 0x18, "GraphVariable_38e0f0 size");

class TextData_38e0f0 : public FunctionData_38e0f0
{
public:
    LocalizedString_38e0f0 text;  // 08
};

FunctionData_38e0f0* Function38e0f0(std::int32_t a_type, Perk_38e0f0* a_perk, std::uint16_t a_flags);  // compared: 0x38e0f0
