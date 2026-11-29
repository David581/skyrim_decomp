// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction; declarations from CommonLibSSE-NG and the local listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObject, hkReferencedObject::~hkReferencedObject, AddReference, RemoveReference, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown0C, hkBaseObject: GUESS(low); local stand-in for the generated base, which declares no virtuals
#pragma once

#include <cstdint>

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};
static_assert(sizeof(hkBaseObject) == 0x8, "hkBaseObject size");

class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override;  // 00

    void AddReference();
    void RemoveReference();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint8_t unknown0C[0x4];    // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");
