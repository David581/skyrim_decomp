// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing Stamped as a twin of matched 0xab7730 (bshavok/hkBaseObject_ab7730): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownercc0470: GUESS(low) STANDIN
// memSizeAndFlags, referenceCount, unk0C, referencedObject, flag: GUESS(low) STANDIN
#pragma once
#include "hkBaseObject_ab7730.h"

class Ownercc0470
{
public:
    virtual ~Ownercc0470();

    Ownercc0470(hkReferencedObject* a_object, bool a_flag);

    std::uint16_t memSizeAndFlags;      // 08
    std::int16_t referenceCount;        // 0A
    std::uint32_t unk0C;                // 0C
    hkReferencedObject* referencedObject;  // 10
    bool flag;                          // 18
};
static_assert(offsetof(Ownercc0470, memSizeAndFlags) == 0x08, "memSizeAndFlags offset");
static_assert(offsetof(Ownercc0470, referenceCount) == 0x0A, "referenceCount offset");
static_assert(offsetof(Ownercc0470, referencedObject) == 0x10, "referencedObject offset");
static_assert(offsetof(Ownercc0470, flag) == 0x18, "flag offset");
