// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenKeyframeMultiple, NiExtraData, BSFaceGenAnimationData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSFaceGenKeyframeMultiple::unk08, BSFaceGenAnimationData::unk18, BSFaceGenAnimationData::unk20, BSFaceGenAnimationData::unk40, BSFaceGenAnimationData::unk60, BSFaceGenAnimationData::unk80, BSFaceGenAnimationData::unkA0, BSFaceGenAnimationData::unkC0, BSFaceGenAnimationData::unkE0, BSFaceGenAnimationData::unk100, BSFaceGenAnimationData::unk120, BSFaceGenAnimationData::unk140, BSFaceGenAnimationData::unk160, BSFaceGenAnimationData::unk180, BSFaceGenAnimationData::unk1A0, BSFaceGenAnimationData::unk228, NiExtraData::unk08, Object228::Function246fe0, BSFaceGenAnimationData::Function4249c0: GUESS(low); offsets from the image, purposes unknown
// Object228: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line.
class BSFaceGenKeyframeMultiple
{
public:
    virtual ~BSFaceGenKeyframeMultiple();  // callee at 0x431310

    std::uint8_t unk08[0x18];  // 08
};

class Object228
{
public:
    void Function246fe0();  // callee at 0x246fe0
};

class NiExtraData
{
public:
    virtual ~NiExtraData();  // callee at 0xef9b00

    std::uint8_t unk08[0x10];  // 08
};

class BSFaceGenAnimationData : public NiExtraData
{
public:
    virtual ~BSFaceGenAnimationData();
    void Function4249c0();  // callee at 0x4249c0

    std::uint8_t unk18[0x8];  // 18
    BSFaceGenKeyframeMultiple unk20;  // 20
    BSFaceGenKeyframeMultiple unk40;  // 40
    BSFaceGenKeyframeMultiple unk60;  // 60
    BSFaceGenKeyframeMultiple unk80;  // 80
    BSFaceGenKeyframeMultiple unkA0;  // A0
    BSFaceGenKeyframeMultiple unkC0;  // C0
    BSFaceGenKeyframeMultiple unkE0;  // E0
    BSFaceGenKeyframeMultiple unk100;  // 100
    BSFaceGenKeyframeMultiple unk120;  // 120
    BSFaceGenKeyframeMultiple unk140;  // 140
    BSFaceGenKeyframeMultiple unk160;  // 160
    BSFaceGenKeyframeMultiple unk180;  // 180
    std::uint8_t unk1A0[0x88];  // 1A0
    Object228* unk228;  // 228
};
static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "the size its deleting destructor passes to the delete");
