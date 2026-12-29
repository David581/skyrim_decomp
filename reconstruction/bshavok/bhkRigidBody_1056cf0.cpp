// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through the included headers, community declarations, names from the 2013 symbol map, sibling symbol-file names and sibling decompilation code).
// Code origin: the destructor repeats the steps of the merged bhkRigidBody::Unk_30 (reconstruction/bshavok/bhkRigidBody.cpp); the search loop follows the merged NavMeshObstacleManager_4cad50 (reconstruction/skyrim_shared/pathfinding/NavMeshObstacleManager_4cad50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1056cf0 bhkRigidBody_1056cf0::~bhkRigidBody_1056cf0
// CI hash: 0x1056cf0 ??1bhkRigidBody_1056cf0@@UEAA@XZ
// 0x1059170 bhkRigidBody_1056cf0::Function1059170
// CI hash: 0x1059170 ?Function1059170@bhkRigidBody_1056cf0@@QEAAXPEAVbhkConstraint@@@Z
// Adapted bodies: bhkRigidBody_1056cf0::~bhkRigidBody_1056cf0 from bhkRigidBody::Unk_30 of reconstruction/bshavok/bhkRigidBody.cpp (merged, MIT); bhkConstraintArray_1056cf0::FindIf from NavMeshObstacleManager::Function4cad50 of reconstruction/skyrim_shared/pathfinding/NavMeshObstacleManager_4cad50.cpp (merged, MIT)
// kWrapperMemoryContext, context, index, a_held: GUESS(low)
#include "bhkRigidBody_1056cf0.h"

#include "bscore/AutoMemContext.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;

// Releases the attached constraints, runs the base class's teardown step as Unk_30 does, and counts the wrapper out.
bhkRigidBody_1056cf0::~bhkRigidBody_1056cf0()
{
    {
        AutoMemContext context(kWrapperMemoryContext);
        constraints.Clear();
        bhkEntity_1056cf0::Unk_30();
    }
    --objectCount;
}

// Takes a constraint out of the body's array and drops the array's reference to it; an unknown constraint is ignored.
void bhkRigidBody_1056cf0::Function1059170(bhkConstraint* a_constraint)
{
    AutoMemContext      context(kWrapperMemoryContext);
    const std::uint32_t index = constraints.FindIf([&](const NiPointer<bhkConstraint>& a_held) { return a_held == a_constraint; });
    if (index != bhkConstraintArray_1056cf0::kNotFound) {
        constraints.RemoveRange(index, 1);
    }
}
