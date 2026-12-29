// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f2ab0 MissileProjectile::ProcessImpacts
// CI hash: 0x7f2ab0 ?ProcessImpacts@MissileProjectile@@QEAA_NXZ
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Fast floating point: the range tests are compared in the fast floating-point form (cookbook rule 48)
// Adapted bodies: MissileProjectile::ProcessImpacts from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc4110.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc4110.cpp:712
#include "MissileProjectile_7f2ab0.h"

#include <cmath>

// Handles what the missile has hit. A missile that is still a frame short of its range counts as handled at once, and
// one that is done leaves VATS and then breaks, bounces, impales or sticks.
bool MissileProjectile::ProcessImpacts()
{
    bool processed = false;
    if (IsFlagSet(kHitScan) && !IsFlagSet(kPassedThrough) && !impacts.IsEmpty()) {
        const float maxRange = range;
        const float step = Function7fbfa0() * kFrameTime;
        const float stepLength = std::abs(step);
        processed = alpha > 0.0f && maxRange - stepLength >= distanceMoved;
    }
    if (!processed) {
        processed = Projectile::ProcessImpacts();
    }
    if (processed) {
        if (g_vats31a5720->firstProjectile == this) {
            g_vats31a5720->SetFirstProjectile(nullptr);
        }
        if (g_vats31a5720->lastProjectile == this) {
            g_vats31a5720->SetLastProjectile(nullptr);
        }
        switch (impactResult) {
        case ImpactResult::kDestroy:
            Kill();
            break;
        case ImpactResult::kBounce:
            ProcessBounce();
            break;
        case ImpactResult::kImpale:
            ProcessImpale();
            break;
        case ImpactResult::kStick:
            ProcessStick();
            break;
        }
    }
    return processed;
}
