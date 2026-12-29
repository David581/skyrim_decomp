// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: written from the pinned image listing; operator delete follows DeallocateTagged in bshavok/hkReferencedObjectInlineView.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xae3500 hkbExpressionCondition::`scalar deleting destructor'
// CI hash: 0xae3500 ??_GhkbExpressionCondition@@UEAAPEAXI@Z
// Adapted bodies: hkbExpressionCondition::operator delete, from hkReferencedObjectInlineView::DeallocateTagged in bshavok/hkReferencedObjectInlineView.h (MIT).
#include "hkbExpressionCondition_ae3500.h"

// Emission helper, not compared: constructing the class makes the compiler emit its table and the deleting
// destructor beside it. That destructor releases the compiled set, then the text, then frees the object if asked.
hkbExpressionCondition::hkbExpressionCondition()
{
}
