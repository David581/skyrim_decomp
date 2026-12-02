// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7730 hkBaseObject::hkBaseObject
// CI hash: 0xab7730 ??0hkBaseObject@@QEAA@PEAVhkReferencedObject@@_N@Z
// Adapted bodies: none
#include "hkBaseObject_ab7730.h"

// Constructs the object, stores the referenced object and flag, and increments the object's reference count.
hkBaseObject::hkBaseObject(hkReferencedObject* a_object, bool a_flag)
    : memSizeAndFlags(0xFFFF)
    , referenceCount(1)
    , referencedObject(a_object)
    , flag(a_flag)
{
    a_object->AddReference();
}
