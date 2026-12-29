// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the merged unmapped/support/FreeFunction_14b8c60.cpp has the same statements for the arrays.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b8b80 BSScript::Internal::VirtualMachine_14b8b80::GetObjectByHandle
// CI hash: 0x14b8b80 ?GetObjectByHandle@VirtualMachine_14b8b80@Internal@BSScript@@UEAA_N_KAEAV?$BSTSmartPointer@VObject@BSScript@@@@@Z
// Adapted bodies: the order of the statements from the twin 0x14b8c60 (unmapped/support/FreeFunction_14b8c60.cpp); the inline bodies come from the included headers, which name their sources.
#include "VirtualMachine_14b8b80.h"

namespace BSScript
{
namespace Internal
{
// Finds the script object that a save keeps under a handle; the result is empty when there is none.
bool VirtualMachine_14b8b80::GetObjectByHandle(VMHandle a_handle, BSTSmartPointer<Object>& a_result)
{
    BSSpinLockGuard guard(objectLock);
    a_result.reset();
    return objectTable.Lookup(a_handle, a_result);
}
}
}
