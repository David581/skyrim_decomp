// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x38bdb0 BGSBodyPartData_38bdb0::CreateDefaultForms
// CI hash: 0x38bdb0 ?CreateDefaultForms@BGSBodyPartData_38bdb0@@SAXXZ
#include "BGSBodyPartData_38bdb0.h"

// Finds the default and the player's body part data and creates the ones that no plugin supplies.
void BGSBodyPartData_38bdb0::CreateDefaultForms()
{
    g_31e0178 = dynamic_cast<BGSBodyPartData*>(LookupByID_1e5860(kDefaultID));
    if (!g_31e0178) {
        g_31e0178 = new BGSBodyPartData;
        g_31e0178->SetFormID(kDefaultID, true);
        g_31e0178->SetFormEditorID(g_string1853950);
        AddForm_1b6a70(g_219ded8, g_31e0178);
        g_31e0178->SetAltered(false);
    }
    g_31e0180 = dynamic_cast<BGSBodyPartData*>(LookupByID_1e5860(kPlayerID));
    if (!g_31e0180) {
        g_31e0180 = new BGSBodyPartData;
        g_31e0180->SetFormID(kPlayerID, true);
        g_31e0180->SetFormEditorID(g_string1853968);
        AddForm_1b6a70(g_219ded8, g_31e0180);
        g_31e0180->SetAltered(false);
        g_31e0180 = nullptr;
    }
}
