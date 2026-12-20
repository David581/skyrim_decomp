// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d6dc0 Actor::DeselectSpell
// Adapted bodies: none
#include "Actor_6d6dc0.h"

// Clears any matching hand spell slot or selected power spell, stops the affected magic caster,
// and notifies the spell if at least one slot was cleared.
void Actor::DeselectSpell(SpellItem* spell)
{
    if (!spell) {
        return;
    }

    bool deselected = false;
    for (std::uint32_t i = 0; i < 4; ++i) {
        if (selectedSpells[i] == spell) {
            selectedSpells[i] = nullptr;
            deselected = true;
            Function67e340(spell);
            MagicCaster* const caster = GetMagicCaster(static_cast<MagicSystem::CastingSource>(i));
            if (caster) {
                caster->Function5cd2f0();
            }
        }
    }

    SpellItem* const powerSpell = (selectedPower && selectedPower->formType == FormType::Spell)
        ? static_cast<SpellItem*>(selectedPower)
        : nullptr;
    if (powerSpell == spell) {
        selectedPower = nullptr;
        deselected = true;
    }

    if (deselected) {
        spell->Function150df0(true);
    }
}
