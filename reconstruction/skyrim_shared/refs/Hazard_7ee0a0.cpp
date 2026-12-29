// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed, names only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ee0a0 Hazard::Update
// CI hash: 0x7ee0a0 ?Update@Hazard@@QEAAXM@Z
// Adapted bodies: none; the paired function of the Fallout 4 decompilation is another one
#include "Hazard_7ee0a0.h"

// Ages the hazard and its light, ends it when its time is up, and lets it strike whoever is in reach at each interval.
void Hazard::Update(float a_delta)
{
    if (!Function7eec90()) {
        return;
    }
    if (static_cast<std::uint8_t>(flags >> kExpired) & 1) {
        if (!(static_cast<std::uint8_t>(formFlags >> kDeleted) & 1)) {
            Release3DRelatedData();
            SetDelete(true);
        }
        return;
    }
    if (light.ptr) {
        if (flags & kEnding) {
            const float fade = light.ptr->fade - kFadeStep;
            if (!(fade > 0.0f)) {
                Function7ee870();
            } else {
                light.ptr->fade = fade;
            }
        } else if (hazard->light) {
            hazard->light->Function274be0(light, this, -1.0f);
        }
    }
    if (static_cast<std::uint8_t>(flags) & kEnding) {
        age += a_delta;
        if (age > lifetime) {
            flags |= 1 << kExpired;
        }
        return;
    }
    if (lifetime > 0.0f && age > lifetime) {
        Function7edef0();
    }
    age += a_delta;
    targetTimer += a_delta;
    if (targetTimer >= hazard->data.targetInterval && parentCell && parentCell->cellState == TESObjectCELL::CELL_STATE::kAttached) {
        targetTimer = 0.0f;
        FindTargetsHighProcessVisitor visitor(this);
        if (!(hazard->GetData()->flags & BGSHazardData::kAffectsPlayerOnly)) {
            g_processLists219e570->Function7ef290(visitor);
        }
        visitor.Function7ef530(g_playerHandle);
    }
}
