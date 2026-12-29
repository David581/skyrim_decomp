// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkLimitedHingeConstraint_108f950, hkpLimitedHingeConstraintData_108f950: EXE_RTTI STANDIN; bhkLimitedHingeConstraint and hkpLimitedHingeConstraintData, which the included merged headers declare without these bases
// CreateClone, Unk_2B, Unk_2C, Unk_2F: overrides, declared in the included bhkSerializable_1082510.h, labelled there
// transforms, setupStabilization, angMotor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Atoms, atoms: GUESS(low); the names hkpLimitedHingeConstraintData has in the community headers
// g_bhkLimitedHingeConstraintCount_3337a20, a_size, a_cloning, a_free, a_created: GUESS(low)
// bhkConstraint_1092200, hkpConstraintData_1092200: declared in the included bhkConstraint_1092200.h, labelled there
// the constraint atoms: declared in the included hkpConstraintAtom.h, labelled there
// Adapted bodies: none
#pragma once

#include "bhkConstraint_1092200.h"
#include "hkpConstraintAtom.h"

extern std::uint32_t g_bhkLimitedHingeConstraintCount_3337a20;

// The data of a hinge with limits, up to the motor atom.
class hkpLimitedHingeConstraintData_108f950 : public hkpConstraintData_1092200
{
public:
    struct alignas(16) Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;          // 00
        hkpSetupStabilizationAtom           setupStabilization;  // 90
        hkpAngMotorConstraintAtom           angMotor;            // A0
    };

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpLimitedHingeConstraintData_108f950, atoms) == 0x20, "hkpLimitedHingeConstraintData_108f950::atoms offset");
static_assert(offsetof(hkpLimitedHingeConstraintData_108f950::Atoms, angMotor) == 0xA0, "Atoms::angMotor offset");

class bhkLimitedHingeConstraint_108f950 : public bhkConstraint_1092200
{
public:
    bhkLimitedHingeConstraint_108f950() { ++g_bhkLimitedHingeConstraintCount_3337a20; }
    ~bhkLimitedHingeConstraint_108f950() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x108f950
    void Unk_2B(bool a_free) override;                           // 2B
    std::uint32_t Unk_2C() override;                             // 2C
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F
};
static_assert(sizeof(bhkLimitedHingeConstraint_108f950) == 0x20, "bhkLimitedHingeConstraint_108f950 size");
