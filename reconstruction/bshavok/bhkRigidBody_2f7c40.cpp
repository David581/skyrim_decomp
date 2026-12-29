// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through BhkWorldObject_1047aa0.h and IOManager.h, community declarations, CrashLogger PDB names, cited public symbols and an FNV sibling).
// Code origin: follows the constructor without arguments (reconstruction/bshavok/bhkRigidBody_105c530.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f7c40 bhkRigidBody_2f7c40::bhkRigidBody_2f7c40
// CI hash: 0x2f7c40 ??0bhkRigidBody_2f7c40@@QEAA@PEAUbhkCinfo@@@Z
// Adapted bodies: bhkRigidBody_2f7c40::bhkRigidBody_2f7c40, from reconstruction/bshavok/bhkRigidBody_105c530.cpp (with the call that builds the Havok body)
#include "bhkRigidBody_2f7c40.h"

// A body whose Havok object is built from the given record; one more rigid body is counted.
bhkRigidBody_2f7c40::bhkRigidBody_2f7c40(bhkCinfo* a_cinfo)
{
    Function10572a0(a_cinfo);
    ++bhkRigidBody_105c530::sInstanceCount_3337670;
}
