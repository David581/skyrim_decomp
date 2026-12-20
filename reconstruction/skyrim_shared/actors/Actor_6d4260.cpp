// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d4260 Actor_6d4260::RemoveShout
// Adapted bodies: none
#include "Actor_6d4260.h"

// Removes a shout from the actor's base spell list and clears it if it is currently selected as the actor's power.
bool Actor_6d4260::RemoveShout(TESShout_6d4260* a_shout)
{
    if (data.objectReference->spellList.HasShout(a_shout))
    {
        data.objectReference->spellList.Function1f1d10(a_shout, 0);
        data.objectReference->Slot0A(0x10);

        TESForm_6d4260* currentShout = (selectedPower && selectedPower->formType == 0x77) ? selectedPower : nullptr;
        if (currentShout == reinterpret_cast<TESForm_6d4260*>(a_shout))
        {
            TESForm_6d4260* const nextPower = nullptr;
            if (selectedPower)
            {
                BSPointerHandle<TESObjectREFR_6d4260> handle;
                RefPtr17ed00_6d4260 ref(*Function2f60c0(&handle));
                std::uint32_t formID = selectedPower->formID;
                ScriptEventSourceHolder_6d4260::Function1da8f0()->Function6c2af0(&ref, formID, 0, 0, false);
            }

            if (selectedPower)
            {
                switch (selectedPower->formType)
                {
                case 0x16:
                    selectedPower->Function150df0(true);
                    break;
                case 0x77:
                    selectedPower->Function388080();
                    break;
                default:
                    break;
                }
            }
            selectedPower = nextPower;
            if (nextPower)
            {
                BSPointerHandle<TESObjectREFR_6d4260> handle;
                RefPtr17ed00_6d4260 ref(*Function2f60c0(&handle));
                std::uint32_t formID = nextPower->formID;
                ScriptEventSourceHolder_6d4260::Function1da8f0()->Function6c2af0(&ref, formID, 0, 0, true);
            }
        }

        if (unk160)
        {
            unk160->Function561c00(true);
        }
        return true;
    }
    return false;
}
