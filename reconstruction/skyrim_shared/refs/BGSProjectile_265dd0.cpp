// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; the sibling sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x265dd0 BGSProjectile::Clone3D
// Adapted bodies: none
#include "BGSProjectile_265dd0.h"

// Makes the model for a projectile. A beam takes the usual way first. A projectile that is an item gets a copy of the item's
// model; a new one without a spell gets a copy from the pools, if there is one. All others take the usual way.
NiAVObject* BGSProjectile::Clone3D(TESObjectREFR* a_ref, bool a_arg3)
{
    NiAVObject* clone = nullptr;
    if (a_ref) {
        if (IsBeam()) {
            clone = TESBoundObject::Clone3D(a_ref, false);
        }
        if (!clone) {
            Projectile* const projectile = static_cast<Projectile*>(a_ref);
            if (projectile->inventoryEntry && projectile->inventoryEntry->object) {
                NiAVObject* const model = projectile->inventoryEntry->object->LoadGraphics(nullptr);
                NiCloningProcess  cloning;
                if (model) {
                    clone = static_cast<NiAVObject*>(model->Clone(cloning));
                }
            } else {
                NiAVObject* const loaded = LoadGraphics(a_ref);
                MagicItem* const  spell = projectile->spell;
                if (loaded && g_dataHandler219ded8->IsTemporaryFormID(a_ref->formID) && !gBGSSaveLoadGame->IsUnk340Bit1() && !spell) {
                    clone = GetPooledClone(ClonePools::GetInstance(), loaded);
                }
                if (!clone) {
                    clone = TESBoundObject::Clone3D(a_ref, a_arg3);
                    if (loaded) {
                        TESObject::UnClone3D(a_ref);
                    }
                }
            }
        }
        if (clone) {
            BSFadeNode* const fadeNode = clone->AsFadeNode();
            if (fadeNode) {
                fadeNode->flags |= NiAVObject::kIgnoreFade;
                fadeNode->currentFade = 1.0f;
            }
        }
    }
    return clone;
}
