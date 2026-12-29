// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ArrowItem_18ab60::LoadGame, after the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1223
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the absolute value of a float is taken without a round trip through double, which only the fast floating-point recipe gives.
// 0x18ab60 ArrowItem_18ab60::LoadGame
// CI hash: 0x18ab60 ?LoadGame@ArrowItem_18ab60@@QEAAXPEAVBGSLoadGameBuffer_18ab60@@@Z
#include "ExtraAttachedArrows3D_18ab60.h"

#include <cmath>

// Loads one attached arrow. An empty node stands for its model until the actor's own model is there;
// the user data of that node keeps the number of the body part. An arrow without a place is cleared.
void ArrowItem_18ab60::LoadGame(BGSLoadGameBuffer_18ab60* a_buffer)
{
    source = a_buffer->LoadFormPointer<BGSProjectile>();
    if (source) {
        std::uint16_t index;
        a_buffer->LoadDataEndian(&index, sizeof(index), sizeof(index));
        if (index < kNoIndex) {
            NiPoint3      translate(0.0f, 0.0f, 0.0f);
            NiMatrix3     rotate;
            float         scale;
            std::uint32_t elapsed = 0;
            a_buffer->LoadDataEndian(&elapsed, sizeof(elapsed), sizeof(elapsed));
            timeStamp = elapsed;
            arrow3D = new NiNode_18ab60(0);
            a_buffer->LoadFloats(&translate.x, sizeof(translate));
            a_buffer->LoadRotation(rotate);
            a_buffer->LoadFloats(&scale, sizeof(scale));
            arrow3D->userData = reinterpret_cast<TESObjectREFR*>(static_cast<std::uintptr_t>(index));
            arrow3D->local.translate = translate;
            arrow3D->local.rotate = rotate;
            arrow3D->local.scale = std::fabs(scale);
            return;
        }
    }
    arrow3D = nullptr;
    timeStamp = 0;
    source = nullptr;
}
