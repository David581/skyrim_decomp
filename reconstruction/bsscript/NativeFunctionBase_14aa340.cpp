// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x14aa340 BSScript::NF_util::NativeFunctionBase::~NativeFunctionBase
// CI hash: 0x14aa340 ??1NativeFunctionBase@NF_util@BSScript@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSScript__NativeFunction1_Actor_TESObjectARMO__uint32_::dtor_141250ED0 at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "NativeFunctionBase_14aa340.h"

// Destroys the members at 0x48, 0x30, 0x20, 0x18 and 0x10, then hands over to BSScript::IFunction.
BSScript::NF_util::NativeFunctionBase::~NativeFunctionBase()
{
}
