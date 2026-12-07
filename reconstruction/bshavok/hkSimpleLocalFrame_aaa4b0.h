// Source exposure: mixed (CrashLogger-derived names and layout; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and community declarations, as labelled.
// hkSimpleLocalFrame, hkLocalFrame, hkLocalFrameGroup, hkTransform, transform: CRASHLOGGER_PDB(59818@2026.10.24)
// rotation, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkLocalFrameGroup: EXE_RTTI; the table Functionaaa4b0 stores in its local is hkLocalFrameGroup's in the image RTTI
// Functionaaa4b0, Functionab5400: GUESS(low)
// ReturnLeafaa77c0, Invoke: GUESS(low) STANDIN
// Slot00, unk00, unk08: GUESS(low) STANDIN
// leaf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ReturnLeafaa77c0
{
public:
    void* Invoke(std::int32_t a_arg);
};

// Stand-in layout: the real class derives from a polymorphic base that is not modelled here;
// Slot00 stands in for that base's virtual table so the object has one.
class hkLocalFrameGroup
{
public:
    virtual void Slot00();

    std::uint64_t        unk08;  // 08
    ReturnLeafaa77c0     leaf;   // 10
};

struct hkTransform
{
    __m128 rotation[3];  // 00
    __m128 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// 0x00-0x0F belongs to the polymorphic base hkLocalFrame. Neither function in this unit touches
// it, so unk00 and unk08 stand in for that range instead of a real base class.
class hkSimpleLocalFrame
{
public:
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    hkTransform   transform;  // 10

    static void* Functionaaa4b0();
    void Functionab5400(__m128* a_out) const;
};
static_assert(offsetof(hkSimpleLocalFrame, transform) == 0x10, "hkSimpleLocalFrame::transform offset");
