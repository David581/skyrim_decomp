// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x9ff9b0 Actor::Function9ff9b0
#include "Actor_9ff9b0.h"

// Papyrus native Actor.AddSpell: adds a spell to the actor and shows a HUD notification for the player when verbose.
bool Actor::Function9ff9b0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, SpellItem* a_spell, bool a_verbose)
{
    bool result = false;
    if (a_spell)
    {
        result = a_self->AddSpell(a_spell);
        if (result && a_self == g_player31df300 && a_verbose && !(g_player3230778->flagsB12 & 4))
        {
            char buf[1024];
            const char* suffix = g_spellAdded20ac158;
            const char* name = a_spell->fullName.GetFullName();
            Function118990(buf, sizeof(buf), kFormat1817260, name, suffix);
            ShowNotification991a30(buf, nullptr, true);
        }
    }
    else
    {
        a_vm->TraceStack(kText19950f8, a_stackId, 2);
    }
    return result;
}
