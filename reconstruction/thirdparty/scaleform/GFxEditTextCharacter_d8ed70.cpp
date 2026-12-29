// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and bodies through GHashSetBase.h, HeapString.h and the headers they include).
// Code origin: written from the pinned image listing; NamedObjectsd8ed70::Set is adapted from the merged FreeFunction_d9e970.h and GHashSetBase.h, whose table and lookup it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8ed70 GFxEditTextCharacter::SetNamedObject
// CI hash: 0xd8ed70 ?SetNamedObject@GFxEditTextCharacter@@QEAAXPEBDPEAVGRefCountNTSImpl@@@Z
// Adapted bodies: NamedObjectsd8ed70::Set follows StringTable_d9e970::Set in unmapped/support/FreeFunction_d9e970.h (CC0-1.0) and GHashSetBase::Set in thirdparty/scaleform/GHashSetBase.h, there from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:241 (MIT); ObjectRefd8ed70 follows GPtr in thirdparty/scaleform/GPtr.h (MIT)
#include "GFxEditTextCharacter_d8ed70.h"

// Keeps the object under the name, in place of the one that had it. The table is made when it is first needed.
void GFxEditTextCharacter::SetNamedObject(const char* a_name, GRefCountNTSImpl* a_object)
{
    if (!mapping) {
        mapping = new (this) NamedObjectsd8ed70;
    }
    const ObjectRefd8ed70 value(a_object);
    const NameTextd8ed70  name(a_name);
    mapping->Set(name, value);
}
