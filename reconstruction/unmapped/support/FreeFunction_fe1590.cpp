// Source exposure: mixed (pinned image listing, sibling decompilation via merged FreeFunction_fe1810)
// Code origin: adapted from merged FreeFunction_fe1810 and the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_2_f2.cpp:7
// Adapted bodies: node placement from Functionfe1810, adapted there from src/f4staging/f4blk_141cc0000_2_f2.cpp (0x141cc2070), momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xfe1590 Functionfe1590
// CI hash: 0xfe1590 ?Functionfe1590@@YAXAEBUBSPSysArrayEmitter_fe1590@@AEAUNiPoint3@@1@Z
#include "FreeFunction_fe1590.h"

// Select a random node, then place the particle at the node, on the parent line or at the origin.
void Functionfe1590(const BSPSysArrayEmitter_fe1590& emitter, NiPoint3& position, NiPoint3& direction)
{
    const NiAVObject* object;
    const std::uint32_t count = emitter.count;
    if (count) {
        std::uint32_t index = static_cast<std::uint32_t>(UnitRandom() * count);
        if (index == count) {
            --index;
        }
        object = emitter.nodes[index];
    } else {
        object = nullptr;
    }

    if (emitter.mode && object) {
        const NiNode* parent;
        if (emitter.mode != BSPSysArrayEmitter_fe1590::kModeAtObject && (parent = object->parent) != nullptr) {
            position = object->world.translate - parent->world.translate;
            position = position * UnitRandom() + parent->world.translate;
            if (emitter.target) {
                const float scale = emitter.target->world.scale;
                if (scale != 1.0f && scale != 0.0f) {
                    position *= 1.0f / scale;
                }
            }
        } else {
            position = object->world.translate;
            if (emitter.mode == BSPSysArrayEmitter_fe1590::kModeAtObject) {
                direction = object->world.rotate * direction;
            }
        }
    } else {
        position = NiPoint3::ZERO;
    }
}
