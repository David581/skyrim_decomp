// Source exposure: binary-analysis (the pinned image listing) and CommonLibSSE-NG declarations.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7fe1a0 ArrowProjectile::Function7fe1a0
// CI hash: 0x7fe1a0 ?Function7fe1a0@ArrowProjectile@@QEAAXPEAVMagicItem@@@Z
// Adapted bodies: none
#include "ArrowProjectile_7fe1a0.h"

// Sets the projectile's spell and updates its cached costliest effect, or clears it when null.
void ArrowProjectile::Function7fe1a0(MagicItem* a_spell) {
    spell = a_spell;
    if (a_spell != nullptr) {
        avEffect = a_spell->SetCostliestEffect();
    } else {
        avEffect = nullptr;
    }
}
