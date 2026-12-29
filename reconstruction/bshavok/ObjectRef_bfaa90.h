// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRef, object, a_object: GUESS(low) STANDIN; the pointed-to class is not known
// hkReferencedObject, AddReference: declared and labelled in the included hkReferencedObject_aa26b0.h
#pragma once

#include "hkReferencedObject_aa26b0.h"

// A pointer that holds a reference on a Havok object; the merged hkRefPtr has no constructor.
class ObjectRef
{
public:
    // Takes a reference on the object, if there is one.
    explicit ObjectRef(hkReferencedObject* a_object);  // compared: 0xbfaa90

    hkReferencedObject* object;  // 00
};
