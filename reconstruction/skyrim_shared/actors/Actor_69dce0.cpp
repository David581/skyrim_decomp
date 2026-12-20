// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x69dce0 Actor::Function69dce0
// CI hash: 0x69dce0 ?Function69dce0@Actor@@QEAAXPEAVTESForm@@PEAX@Z
// Adapted bodies: none
#include "Actor_69dce0.h"

// Tests whether a single bit is set in a flag word.
static inline bool TestBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

// Dispatches form handling by form type, queuing through the active process for equippable types
// when permitted or falling back directly to Function6b2570.
void Actor::Function69dce0(TESForm* form, void* arg3)
{
    switch (static_cast<std::uint32_t>(form->formType)) {
    case static_cast<std::uint32_t>(FormType::Scroll):
    case static_cast<std::uint32_t>(FormType::Armor):
    case static_cast<std::uint32_t>(FormType::Light):
    case static_cast<std::uint32_t>(FormType::Weapon):
    case static_cast<std::uint32_t>(FormType::Ammo):
    case static_cast<std::uint32_t>(FormType::Projectile):
        if (currentProcess && currentProcess->processLevel <= 1) {
            UI219e5c0* const ui = g_ui219e5c0;
            if ((this != g_player31df300 || ui->unk160 <= 0) && ui->unk164 <= 0 &&
                !TestBit(g_state3223e18->unk340, 1)) {
                currentProcess->Function720f80(this, true, form, arg3);
                return;
            }
        }
        Function6b2570(form, arg3);
        break;
    case static_cast<std::uint32_t>(FormType::Book):
    case static_cast<std::uint32_t>(FormType::Ingredient):
    case static_cast<std::uint32_t>(FormType::AlchemyItem):
        Function6b2570(form, arg3);
        break;
    default:
        break;
    }
}
