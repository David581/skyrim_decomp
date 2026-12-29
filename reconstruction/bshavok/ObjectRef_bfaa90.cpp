// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfaa90 ObjectRef::ObjectRef
// CI hash: 0xbfaa90 ??0ObjectRef@@QEAA@PEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "ObjectRef_bfaa90.h"

// Takes a reference on the object, if there is one.
ObjectRef::ObjectRef(hkReferencedObject* a_object)
{
    if (a_object) {
        a_object->AddReference();
    }
    object = a_object;
}
