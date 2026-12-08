// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; declarations from CommonLibSSE-NG and the local listing
// hkReferencedObject, hkReferencedObject::~hkReferencedObject, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copy
// hkBaseObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copy of the base
// removeReferences: SYMBOLS(tesv-2013-map)
// removeReferenceLockUnchecked: SYMBOLS(tesv-2013-map)
// unknown0C: GUESS(low)
#pragma once

#include <cstdint>

class hkBaseObject
{
public:
    // Destroys the object; the body is empty.
    virtual ~hkBaseObject() {}
};
static_assert(sizeof(hkBaseObject) == 0x8, "hkBaseObject size");

class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override;  // 00

    void removeReferenceLockUnchecked() const;
    static void removeReferences(const hkReferencedObject* const* a_objects, int a_count, int a_stride);

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint8_t unknown0C[0x4];    // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");
