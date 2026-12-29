// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGenericConstraintData_b78760, hkpConstraintData_b78760: EXE_RTTI STANDIN; hkpGenericConstraintData and hkpConstraintData there, the address suffixes are added here
// BridgeAtom_b78760, init, a_constraintData, bridgeAtom, scheme, Scheme_b78760, SchemeInfo_b78760, SchemeArray_b78760, Clear, AddHeader, kHeaderSize, info, userData: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk20, unk30, unk40: GUESS(low); the parts of the scheme, named by offset
// BridgeAtom, hkpConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpConstraintAtom.h"

// The atom that hands the solving to the constraint data.
struct BridgeAtom_b78760 : public BridgeAtom
{
    BridgeAtom_b78760() { type = kBridge; }

    void init(const void* a_constraintData);  // callee at 0xb70360, declared only
};

// An array that starts empty and owns no storage; the shared hkArray has no constructor.
template <class T>
struct SchemeArray_b78760 : public hkArray<T>
{
    SchemeArray_b78760()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// What the solver has to set aside for the scheme.
struct SchemeInfo_b78760
{
    static constexpr std::int32_t kHeaderSize = 0x20;

    void Clear()
    {
        unk00 = 0;
        unk04 = 0;
        unk08 = 0;
        unk0C = 0;
    }
    void AddHeader() { unk04 += kHeaderSize; }

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

// The commands and data that describe a generic constraint.
struct Scheme_b78760
{
    SchemeInfo_b78760                 info;   // 00
    SchemeArray_b78760<std::uint32_t> unk10;  // 10
    SchemeArray_b78760<std::uint32_t> unk20;  // 20
    SchemeArray_b78760<std::uint32_t> unk30;  // 30
    SchemeArray_b78760<std::uint32_t> unk40;  // 40
};
static_assert(sizeof(Scheme_b78760) == 0x50, "Scheme_b78760 size");

// The base of all constraint data; the merged declarations of it have no constructor.
class hkpConstraintData_b78760 : public hkReferencedObjectInlineView
{
public:
    hkpConstraintData_b78760() : userData(0) {}
    ~hkpConstraintData_b78760() override;

    std::uint64_t userData;  // 10
};

// The merged hkpGenericConstraintData leaves its members unnamed.
class hkpGenericConstraintData_b78760 : public hkpConstraintData_b78760
{
public:
    hkpGenericConstraintData_b78760();  // compared: 0xb78760
    ~hkpGenericConstraintData_b78760() override;

    BridgeAtom_b78760 bridgeAtom;     // 18
    Scheme_b78760     scheme;         // 30
};
static_assert(offsetof(hkpGenericConstraintData_b78760, bridgeAtom) == 0x18, "atom offset");
static_assert(sizeof(hkpGenericConstraintData_b78760) == 0x80, "the size its creators ask for");
