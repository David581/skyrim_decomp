// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; follows GetScriptObjectTypeNoLoad1 (0x14b11e0) in the merged bsscript/VirtualMachine_14b0e40.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b1300 BSScript::Internal::VirtualMachine_14b1300::GetTypeIDForScriptObject
// CI hash: 0x14b1300 ?GetTypeIDForScriptObject@VirtualMachine_14b1300@Internal@BSScript@@UEBA_NAEBVBSFixedString@@AEAI@Z
// Adapted bodies: the memory context and the lock as in GetScriptObjectTypeNoLoad1 (0x14b11e0) of the merged bsscript/VirtualMachine_14b0e40.cpp; the other inline bodies come from the included headers, which name their sources.
#include "VirtualMachine_14b1300.h"

namespace BSScript
{
namespace Internal
{
// Looks up the number of the native type a script class stands for; false when it has none.
bool VirtualMachine_14b1300::GetTypeIDForScriptObject(const BSFixedString& a_className, VMTypeID& a_typeID) const
{
    AutoMemContext context(kScriptGeneralContext);
    BSSpinLockGuard guard(typeInfoLock);
    return objectTypeToTypeID.Lookup(a_className, a_typeID);
}
}
}
