// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xe8fc30 Functione8fc30
// Adapted bodies: none
#include "FreeFunction_e8fc30.h"

// Takes up to two queued vertices of a chain that are not below the sweep line, then adds the next one.
void Functione8fc30(Tessellator_e8fc30* tessellator, ChainOwner_e8fc30* owner, Sweep_e8fc30* sweep)
{
    if (owner != nullptr && owner->chain08 != nullptr) {
        std::uint32_t vertex = tessellator->Front(owner->chain08);
        sweep->right08 = Tessellator_e8fc30::kNone;
        sweep->left0C = Tessellator_e8fc30::kNone;
        for (std::uint32_t i = 0; i < 2; ++i) {
            if (vertex == Tessellator_e8fc30::kNone ||
                sweep->y00 > tessellator->vertices1E0.At(vertex & ~Tessellator_e8fc30::kSideFlag).y04) {
                break;
            }
            if (vertex & Tessellator_e8fc30::kSideFlag) {
                sweep->right08 = vertex & ~Tessellator_e8fc30::kSideFlag;
            } else {
                sweep->left0C = vertex;
            }
            tessellator->PopFront(owner->chain08);
            vertex = tessellator->Front(owner->chain08);
        }
        if (owner->chain08->edge18 != nullptr) {
            tessellator->Function_e900e0(owner, sweep);
            return;
        }
        if (vertex == Tessellator_e8fc30::kNone) {
            if (sweep->left0C != Tessellator_e8fc30::kNone) {
                vertex = sweep->left0C;
                sweep->left0C = Tessellator_e8fc30::kNone;
                tessellator->Function_e91320(owner->chain08, vertex);
            } else if (sweep->right08 != Tessellator_e8fc30::kNone) {
                vertex = sweep->right08;
                sweep->right08 = Tessellator_e8fc30::kNone;
                tessellator->Function_e91320(owner->chain08, vertex);
            }
        }
        if (vertex & Tessellator_e8fc30::kSideFlag) {
            tessellator->Function_e8fe30(owner, sweep, vertex & ~Tessellator_e8fc30::kSideFlag);
        } else {
            tessellator->Function_e908b0(owner, sweep, vertex);
        }
    }
    sweep->unk14 = 0;
}
