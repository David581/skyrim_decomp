// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7fc2c0 MissileProjectile::SetParticlesActive
// Adapted bodies: none
#include "MissileProjectile_7fc2c0.h"

void MissileProjectile::SetParticlesActive(bool active)
{
    ModelRoot* model = Get3DModel();
    if (model) {
        EffectNode* node = model->GetEffectNode();
        if (node && node->IsParticleNode()) {
            if (active) {
                node->EnableParticles();
            } else {
                node->DisableParticles();
            }
        }
    }
}
