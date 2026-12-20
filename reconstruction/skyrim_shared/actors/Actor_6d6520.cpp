// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x6d6520 Actor_6d6520::Function6d6520
#include "Actor_6d6520.h"

// Marks base, selected, and racial spells of ability/disease/addiction types and clears the default survival spell flag.
void Actor_6d6520::Function6d6520()
{
    std::uint32_t i = 0;
    while (SpellItem* spell = baseObject->GetSpell(i))
    {
        std::uint32_t type = spell->GetSpellType();
        if (type == 1u || type == 4u || type == 10u)
        {
            spell->SetSpellFlag(true);
        }
        ++i;
    }

    for (int j = 0; j < 4; ++j)
    {
        if (selectedSpells[j])
        {
            selectedSpells[j]->SetSpellFlag(true);
        }
    }

    if (TESRace_6d6520* r = race)
    {
        std::uint32_t k = 0;
        while (SpellItem* spell = r->GetSpell(k))
        {
            std::uint32_t type = spell->GetSpellType();
            if (type == 1u || type == 4u || type == 10u)
            {
                spell->SetSpellFlag(true);
            }
            ++k;
        }
    }

    ClearMagicData();

    TESForm* defObj = GetDefaultObject(0x18);
    if (defObj)
    {
        SpellItem* spell = dynamic_cast<SpellItem*>(defObj);
        if (spell)
        {
            std::uint32_t type = spell->GetSpellType();
            if (type == 1u || type == 4u || type == 10u)
            {
                spell->SetSpellFlag(false);
            }
        }
    }
}
