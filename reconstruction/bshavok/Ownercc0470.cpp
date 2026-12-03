// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing Stamped as a twin of matched 0xab7730 (bshavok/hkBaseObject_ab7730): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc0470 Ownercc0470::Ownercc0470
// CI hash: 0xcc0470 ??0Ownercc0470@@QEAA@PEAVhkReferencedObject@@_N@Z
#include "Ownercc0470.h"

// Constructs the object, stores the referenced object and flag, and increments the object's reference count.
Ownercc0470::Ownercc0470(hkReferencedObject* a_object, bool a_flag)
    : memSizeAndFlags(0xFFFF)
    , referenceCount(1)
    , referencedObject(a_object)
    , flag(a_flag)
{
    a_object->AddReference();
}
