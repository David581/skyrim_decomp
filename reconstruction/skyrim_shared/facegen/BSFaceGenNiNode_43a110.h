// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; type names and offsets from community declarations
// BSFaceGenNiNode, BSFaceGenAnimationData: EXE_RTTI
// animationData, expressionKeyFrame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the animation data sits at 0x150 and its keyframe at 0x180 in this image
// Function43a110, Function437370, KeyframeView43a110, Target43a110, values, count, unkPrefix, unk00, unk20, a_target, a_mode, a_unused, a_source, a_value: GUESS(low)
#pragma once

#include <cstdint>

// The part of a keyframe that holds its weights.
struct KeyframeView43a110
{
    std::uint8_t  unkPrefix[0x10];  // 00
    float*        values;           // 10
    std::uint32_t count;            // 18
    std::uint32_t unk1C;            // 1C
};

class BSFaceGenAnimationData
{
public:
    std::uint8_t       unkPrefix[0x180];     // 000
    KeyframeView43a110 expressionKeyFrame;   // 180
};

// What the caller hands in: a source value and a target at 0x20.
struct Target43a110
{
    void*         unk00;                // 00
    std::uint8_t  unkPrefix[0x18];      // 08
    void*         unk20;                // 20
};

void Function437370(void* a_target, std::uint32_t a_mode, std::uint32_t a_unused, void* a_source, float a_value);

class BSFaceGenNiNode
{
public:
    // Forwards the first keyframe weight to the next function when it lies in (0, 1].
    void Function43a110(Target43a110* a_target);

    std::uint8_t            unkPrefix[0x150];  // 000
    BSFaceGenAnimationData* animationData;     // 150
};
