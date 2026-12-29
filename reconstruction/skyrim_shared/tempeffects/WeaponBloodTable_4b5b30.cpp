// Source exposure: mixed (community declarations and FO4 PDB name through bscore/MemoryManager.h; class names from the image RTTI; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4b5b30 WeaponBloodTable_4b5b30::GetEffect
// CI hash: 0x4b5b30 ?GetEffect@WeaponBloodTable_4b5b30@@SAPEAVWeaponBloodEffect_4b5b30@@PEAVBSFadeNode@@@Z
// Adapted bodies: the constructor of WeaponBloodEffect_4b5b30, from BSTempEffectWeaponBlood's at 0x4b5aa0 (skyrim_shared/tempeffects/BSTempEffectWeaponBlood_4b5aa0.cpp, MIT); WeaponBloodTable_4b5b30::SetAt, from SetAtImpl at 0x4b6290 (unmapped/support/ScatterTable_4b6290.cpp, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "WeaponBloodTable_4b5b30.h"

// The blood effect of a weapon's node; one is made and remembered when there is none yet.
WeaponBloodEffect_4b5b30* WeaponBloodTable_4b5b30::GetEffect(BSFadeNode* a_fadeNode)
{
    AutoMemContext        context(kMemoryContext5F);
    WeaponBloodPtr_4b5b30 effect;
    if (!g_weaponBloodTable20b2f68.GetAt(a_fadeNode, effect)) {
        effect = new WeaponBloodEffect_4b5b30(g_bloodLifetime20b2f98, a_fadeNode);
        IgnorePreviousValue_4b5b30 previous;
        g_weaponBloodTable20b2f68.SetAt(a_fadeNode, effect, previous);
    }
    return effect.object;
}
