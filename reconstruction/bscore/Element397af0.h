// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// OwningArray1c5530, OwningArray1c5530::Reset: from bscore/OwningArray1c5530.h, labelled there
// Element397af0, Object397af0, object, Slot00, Slot01, Slot02: GUESS(low) STANDIN; the element of one more of these arrays; its destructor has another slot than those in the merged header
#pragma once

#include "bscore/OwningArray1c5530.h"

class Object397af0
{
public:
    virtual void Slot00();    // 00
    virtual void Slot01();    // 01
    virtual void Slot02();    // 02
    virtual ~Object397af0();  // 03
};

// Owns one object.
struct Element397af0
{
    ~Element397af0() { delete object; }

    Object397af0* object;  // 00
};
