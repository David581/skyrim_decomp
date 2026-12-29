// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included TESObjectREFR.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e07f0 BeamProjectile_7e07f0::Function7e07f0
// CI hash: 0x7e07f0 ?Function7e07f0@BeamProjectile_7e07f0@@QEAAMXZ
// Adapted bodies: none
#include "BeamProjectile_7e07f0.h"

// How far one bone, found by its name under the projectile's 3D object, lies along the beam; zero without such a bone.
float BeamProjectile_7e07f0::Function7e07f0()
{
    static BSFixedString s_boneName(g_boneName193dd28);
    NiAVObject* root = Get3D2();
    NiAVObject* bone = NiAVObject::GetBoneFromName(root, s_boneName, true);
    if (bone) {
        return bone->local.translate.y;
    }
    return 0.0f;
}
