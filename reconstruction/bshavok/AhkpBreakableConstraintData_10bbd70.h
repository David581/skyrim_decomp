// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; CrashLogger PDB names; community declarations; through AutoMemContext.h, sibling symbol-file names and sibling decompilation code).
// Code origin: written from the pinned image listing; the size request and the bridge follow the merged constructor of the base class (reconstruction/bshavok/hkpBreakableConstraintData_b75fe0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AhkpBreakableConstraintData: EXE_RTTI; the RTTI name is ahkpBreakableConstraintData, capitalised as the file name must be
// SetWrappedConstraint, a_wrapped: GUESS(low); the name that bshavok/hkBreakableConstraintCinfo_10bbf40.h gives this function; CrashLogger has only sub_140E11E40 for it
// hkpBreakableConstraintData_10bbd70, hkpConstraintData_10bbd70: STANDIN EXE_RTTI; the merged classes in bshavok/hkpBreakableConstraintData_b75fe0.h cannot release the wrapped constraint
// hkpBridgeConstraintAtom_10bbd70, hkpBridgeConstraintAtom_10bbd70::init: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); init takes the constraint class declared here
// atoms, constraintData, childRuntimeSize, childNumSolverResults, solverResultLimit, removeWhenBroken, revertBackVelocityOnBreak: OBSERVED; names and offsets from the image's reflection data
// GetRuntimeInfo, RuntimeInfo, sizeOfExternalRuntime, numSolverResults, userData, a_wantRuntime, a_infoOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low); virtual slots this function does not use
// atomType, unk08, hkpBridgeConstraintAtom_10bbd70::unk10, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_aa26b0.h"

class hkpConstraintData_10bbd70 : public hkReferencedObject
{
public:
    // What a constraint needs at run time.
    struct RuntimeInfo
    {
        std::int32_t sizeOfExternalRuntime;  // 00
        std::int32_t numSolverResults;       // 04
    };

    virtual void Slot01();                                                          // 01
    virtual void Slot02();                                                          // 02
    virtual void Slot03();                                                          // 03
    virtual void Slot04();                                                          // 04
    virtual void Slot05();                                                          // 05
    virtual void Slot06();                                                          // 06
    virtual void Slot07();                                                          // 07
    virtual void Slot08();                                                          // 08
    virtual void Slot09();                                                          // 09
    virtual void Slot0A();                                                          // 0A
    virtual void Slot0B();                                                          // 0B
    virtual void GetRuntimeInfo(bool a_wantRuntime, RuntimeInfo& a_infoOut) const;  // 0C

    std::uint64_t userData;  // 10
};

// The atom that hands the solver over to the wrapped constraint.
struct hkpBridgeConstraintAtom_10bbd70
{
    // Points the atom at the constraint data it hands the solver to.
    void init(hkpConstraintData_10bbd70* a_owner);  // callee at 0xb70360

    std::uint16_t              atomType;  // 00
    void*                      unk08;     // 08
    hkpConstraintData_10bbd70* unk10;     // 10
};
static_assert(sizeof(hkpBridgeConstraintAtom_10bbd70) == 0x18, "hkpBridgeConstraintAtom_10bbd70 size");

// A constraint that breaks when its impulse gets too large; the work is done by the constraint it wraps.
class hkpBreakableConstraintData_10bbd70 : public hkpConstraintData_10bbd70
{
public:
    hkpBridgeConstraintAtom_10bbd70     atoms;                      // 18
    hkpConstraintData_10bbd70*          constraintData;             // 30
    std::uint16_t                       childRuntimeSize;           // 38
    std::uint16_t                       childNumSolverResults;      // 3A
    float                               solverResultLimit;          // 3C
    bool                                removeWhenBroken;           // 40
    bool                                revertBackVelocityOnBreak;  // 41
};
static_assert(offsetof(hkpBreakableConstraintData_10bbd70, atoms) == 0x18, "atoms offset");
static_assert(offsetof(hkpBreakableConstraintData_10bbd70, constraintData) == 0x30, "constraintData offset");
static_assert(offsetof(hkpBreakableConstraintData_10bbd70, childRuntimeSize) == 0x38, "childRuntimeSize offset");
static_assert(sizeof(hkpBreakableConstraintData_10bbd70) == 0x48, "the size of the merged class");

// The game's subclass, which can exchange the wrapped constraint.
class AhkpBreakableConstraintData : public hkpBreakableConstraintData_10bbd70
{
public:
    void SetWrappedConstraint(hkpConstraintData_10bbd70* a_wrapped);  // compared: 0x10bbd70
};
