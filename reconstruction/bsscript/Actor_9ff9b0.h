// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, PlayerCharacter, SpellItem, TESFullName, IVirtualMachine: EXE_RTTI
// Actor::AddSpell, SpellItem::fullName, TESFullName::GetFullName, IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function9ff9b0, Function118990, ShowNotification991a30, g_player31df300, g_player3230778, g_spellAdded20ac158, kFormat1817260, kText19950f8, Slot01, Slot00 to Slot04, flagsB12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01();
        virtual bool TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

class TESFullName
{
public:
    virtual void        Slot00();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual const char* GetFullName() const;  // 05
};

class SpellItem
{
public:
    std::uint8_t unk00[48];  // 00
    TESFullName  fullName;     // 30
};
static_assert(offsetof(SpellItem, fullName) == 0x30, "SpellItem::fullName offset");

class Actor
{
public:
    bool AddSpell(SpellItem* a_spell);  // callee at 0x6d3d60

    static bool Function9ff9b0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, SpellItem* a_spell, bool a_verbose);  // compared: 0x9ff9b0
};

class PlayerCharacter : public Actor
{
public:
    std::uint8_t unk00[2834];  // 000
    std::uint8_t flagsB12;      // B12
};
static_assert(offsetof(PlayerCharacter, flagsB12) == 0xB12, "PlayerCharacter::flagsB12 offset");

extern Actor*           g_player31df300;
extern PlayerCharacter* g_player3230778;
extern const char*      g_spellAdded20ac158;
extern const char       kFormat1817260[];
extern const char       kText19950f8[];

int  Function118990(char* a_buf, std::size_t a_size, const char* a_fmt, const char* a_arg1, const char* a_arg2);  // callee at 0x118990
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);               // callee at 0x991a30
