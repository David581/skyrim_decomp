// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through the included headers, community declarations, names from the 2013 symbol map, sibling symbol-file names and sibling decompilation code).
// Code origin: the destructor repeats the steps of the merged bhkRigidBody::Unk_30 (reconstruction/bshavok/bhkRigidBody.cpp); the search loop follows the merged NavMeshObstacleManager_4cad50 (reconstruction/skyrim_shared/pathfinding/NavMeshObstacleManager_4cad50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBody_1056cf0, bhkEntity_1056cf0: STANDIN EXE_RTTI; the image's names without the suffix; the merged classes in bshavok/bhkRigidBody.h do not declare their destructors
// bhkRigidBody_1056cf0::~bhkRigidBody_1056cf0, bhkEntity_1056cf0::~bhkEntity_1056cf0: CRASHLOGGER_PDB(59818@2026.10.24); there bhkRigidBody::~bhkRigidBody and bhkEntity::~bhkEntity
// bhkEntity_1056cf0::Unk_30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); overrides the bhkSerializable slot of that name
// bhkConstraintArray_1056cf0: STANDIN GUESS(low); the merged bhkConstraintArray in bshavok/bhkRigidBody.h does not declare its destructor or RemoveRange
// bhkConstraintArray_1056cf0::RemoveRange: GUESS(low); the name that bscore/NiPointerArray_202aa0.h gives this callee, there on a class of its own
// bhkConstraintArray_1056cf0::FindIf, Test, kNotFound, bhkRigidBody_1056cf0::Function1059170, objectCount, constraints: GUESS(low)
// a_constraint, a_first, a_removed, a_test, index, count, i: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"

// The counted constraints attached to a body, with the callees the merged class lacks.
class bhkConstraintArray_1056cf0 : public bhkConstraintArray
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    ~bhkConstraintArray_1056cf0();  // callee at 0x2f7e70

    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed);  // callee at 0x105cac0

    // Returns the place of the first element that the test accepts, or kNotFound. Taking the test as a parameter is a guess.
    template <class Test>
    std::uint32_t FindIf(const Test& a_test) const
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (a_test(begin()[i])) {
                index = i;
            }
        }
        return index;
    }
};
static_assert(sizeof(bhkConstraintArray_1056cf0) == 0x18, "bhkConstraintArray_1056cf0 size");

// The wrapper of a Havok entity, with its destructor.
class bhkEntity_1056cf0 : public bhkWorldObject
{
public:
    ~bhkEntity_1056cf0() override;  // 00, callee at 0x1082fd0
    void Unk_30() override;         // 30, callee at 0x10830c0
};
static_assert(sizeof(bhkEntity_1056cf0) == 0x28, "bhkEntity_1056cf0 size");

// The wrapper of a Havok rigid body, with its destructor.
class bhkRigidBody_1056cf0 : public bhkEntity_1056cf0
{
public:
    ~bhkRigidBody_1056cf0() override;  // 00, compared: 0x1056cf0

    void Function1059170(bhkConstraint* a_constraint);  // compared: 0x1059170

    static std::uint32_t objectCount;  // at 0x3337670

    bhkConstraintArray_1056cf0 constraints;  // 28
};
static_assert(offsetof(bhkRigidBody_1056cf0, constraints) == 0x28, "bhkRigidBody_1056cf0 constraints offset");
static_assert(sizeof(bhkRigidBody_1056cf0) == 0x40, "bhkRigidBody_1056cf0 size");
