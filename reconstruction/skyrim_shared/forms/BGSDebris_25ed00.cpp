// Source exposure: mixed (community declarations; permitted sibling game code; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x25ed00 BGSDebris::SpawnDebris
// Adapted bodies: BGSDebris::SpawnDebris from the cited sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_a_f2.cpp:64
#include "BGSDebris_25ed00.h"

// Throws the given number of pieces from a point, shared between the debris models by their percentages.
void BGSDebris::SpawnDebris(TESObjectCELL* a_cell, const NiPoint3& a_position, std::uint32_t a_count, float a_scale) const
{
    if (!a_cell) {
        return;
    }
    std::uint32_t spawned = 0;
    for (const BSSimpleList<BGSDebrisData*>* node = &data; node; node = node->next) {
        const BGSDebrisData* debris = node->item;
        if (!debris || !debris->fileName || !debris->percentage) {
            continue;
        }
        std::uint32_t count = debris->percentage * a_count / 100;
        if (!count) {
            if (spawned >= a_count) {
                continue;
            }
            count = 1;
        }
        for (std::uint32_t i = 0; i < count; ++i) {
            NiPoint3 direction(0.0f, 0.0f, 0.0f);
            direction.x = BSRandom::Float(-1.0f, 1.0f);
            direction.y = BSRandom::Float(-1.0f, 1.0f);
            direction.z = BSRandom::Float(-1.0f, 1.0f);
            direction.Unitize();
            if (debris->flags & 1) {
                const NiPoint3 velocity = g_pointOrigin331c458;
                new BSTempEffectDebris(a_cell, 90.0f, debris->fileName, nullptr, a_position, direction, velocity, velocity, a_scale, false, false);
            } else {
                BSTempEffectParticle::Spawn(a_cell, 10.0f, debris->fileName, direction, a_position, a_scale * 10.0f, 7, nullptr);
            }
            ++spawned;
        }
    }
}
