// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; adapted from the Fallout 4 sibling decompilation).
// Code origin: comparison adapted from the Fallout 4 decompilation and checked against the pinned image listing; the bases are the ones the merged header declares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:312
// operator== resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:241 (not opened while drafting; nothing was adapted from it; MIT)
// ObjectListItem: EXE_RTTI
// ObjectListItem_4512e0: STANDIN EXE_RTTI; the class ObjectListItem of ObjectListItem_451420.h, which has no comparison and types the last two members as integers; this function compares them as floats
// ObjectListItem_4512e0::hRef, ObjectListItem_4512e0::pObject, ObjectListItem_4512e0::iAmount, ObjectListItem_4512e0::uiAcquireType, ObjectListItem_4512e0::fSortDist, ObjectListItem_4512e0::fRadius, ObjectListItem_4512e0::operator==: GUESS(low); members of ObjectListItem in the Fallout 4 decompilation
// operator==, a_lhs, a_rhs: GUESS(low); the comparison of two smart pointers, which the merged header does not declare
// ObjectRefPointer17ed00: GUESS(low); the merged smart pointer, filled through the 0x17ed00 lookup
// IAITarget, IPackageData, ObjectRefHandle, TESObjectREFR, TESForm: from the merged header ObjectListItem_451420.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/ObjectListItem_451420.h"

using ObjectRefPointer17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Two smart pointers are equal when they hold the same object.
template <class T>
inline bool operator==(const NiPointer<T>& a_lhs, const NiPointer<T>& a_rhs)
{
    return a_lhs.get() == a_rhs.get();
}

// One reference or object of a package's object list, with the values its search used.
class ObjectListItem_4512e0 : public IAITarget, public IPackageData
{
public:
    bool operator==(const ObjectListItem_4512e0& a_other) const;  // compared: 0x4512e0

    ObjectRefHandle hRef;           // 10
    TESForm*        pObject;        // 18
    std::int32_t    iAmount;        // 20
    std::uint32_t   uiAcquireType;  // 24
    float           fSortDist;      // 28
    float           fRadius;        // 2C
};
static_assert(offsetof(ObjectListItem_4512e0, hRef) == 0x10, "ObjectListItem_4512e0::hRef offset");
static_assert(offsetof(ObjectListItem_4512e0, fRadius) == 0x2C, "ObjectListItem_4512e0::fRadius offset");
static_assert(sizeof(ObjectListItem_4512e0) == 0x30, "ObjectListItem_4512e0 size");
