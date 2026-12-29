// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the executable's run-time type information and the public Fallout 4 sibling decompilation, through FutBinaryFileC_427820.h).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Obj4277e0, Owned4277e0, unk50: GUESS(low) STANDIN; the class and the object it owns are not identified
// FutBinaryFileC: from FutBinaryFileC_427820.h, labelled there; its destructor at 0x427820 is what this one ends with
#pragma once

#include <cstddef>

#include "FutBinaryFileC_427820.h"

// The object the file owns; only its virtual destructor is used here.
class Owned4277e0
{
public:
    virtual ~Owned4277e0();  // 00
};

// A binary file that owns one more object.
class Obj4277e0 : public FutBinaryFileC
{
public:
    ~Obj4277e0() override;  // compared: 0x4277e0

    Owned4277e0* unk50;  // 50
};
static_assert(offsetof(Obj4277e0, unk50) == 0x50, "Obj4277e0::unk50 offset");
