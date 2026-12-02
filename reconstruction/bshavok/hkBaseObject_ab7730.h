// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBaseObject, hkReferencedObject, AddReference, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, referencedObject, flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkReferencedObject
{
public:
    void AddReference();
};

class hkBaseObject
{
public:
    virtual ~hkBaseObject();

    hkBaseObject(hkReferencedObject* a_object, bool a_flag);

    std::uint16_t memSizeAndFlags;      // 08
    std::int16_t referenceCount;        // 0A
    std::uint32_t unk0C;                // 0C
    hkReferencedObject* referencedObject;  // 10
    bool flag;                          // 18
};
static_assert(offsetof(hkBaseObject, memSizeAndFlags) == 0x08, "memSizeAndFlags offset");
static_assert(offsetof(hkBaseObject, referenceCount) == 0x0A, "referenceCount offset");
static_assert(offsetof(hkBaseObject, referencedObject) == 0x10, "referencedObject offset");
static_assert(offsetof(hkBaseObject, flag) == 0x18, "flag offset");
