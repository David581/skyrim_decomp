// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStackTracer::unk10, Object10::Functionab3580: GUESS(low); offsets from the image, purposes unknown
// hkStackTracer: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Object10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

class Object10
{
public:
    void Functionab3580();  // callee at 0xab3580
};

class hkStackTracer : public hkReferencedObjectInlineView
{
public:
    virtual ~hkStackTracer();

    Object10* unk10;  // 10
};
static_assert(sizeof(hkStackTracer) == 0x18, "the size its deleting destructor passes to the delete");
