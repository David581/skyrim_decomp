// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included merged headers also CrashLogger PDB names, 2013 map names, FO4 PDB hints and sibling sources).
// Code origin: original code over the included header; the lock around the body follows ForEachBoundObject in bsscript/VirtualMachine_14b2600.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b2710 BSScript::Internal::VirtualMachine_14b2710::FindBoundObject
// CI hash: 0x14b2710 ?FindBoundObject@VirtualMachine_14b2710@Internal@BSScript@@UEBA_N_KPEBDAEAV?$BSTSmartPointer@VObject@BSScript@@@@@Z
// guard: GUESS(low)
// BSSpinLockGuard, attachedScriptsLock, FindAttachedObject: from bsscript/VirtualMachine_14b0e40.h and the headers it includes, labelled there
// Adapted bodies: through the included headers BSSpinLock::Unlock, BSSpinLockGuard (src/RE/B/BSAtomic.cpp:54, :103 and :109) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); the lock around the body follows VirtualMachine::ForEachBoundObject from this repository (bsscript/VirtualMachine_14b2600.cpp, MIT).
#include "VirtualMachine_14b2710.h"

namespace BSScript
{
namespace Internal
{
// Finds the script of a class, or of one that derives from it, among those of a handle, under the lock of the attached scripts.
bool VirtualMachine_14b2710::FindBoundObject(VMHandle a_handle, const char* a_className, BSTSmartPointer<Object>& a_result) const
{
    BSSpinLockGuard guard(attachedScriptsLock);
    return FindAttachedObject(a_handle, a_className, false, a_result);
}
}
}
