// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: reconstruction from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x422800 (gamebryo/nianimation/BShkFloatController_422800): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// SPDX-License-Identifier: CC0-1.0
// NiRefPtr: GUESS(low)
// Ownerbde4d0: GUESS(low) STANDIN
// unknown08, target: GUESS(low) STANDIN
#pragma once
#include "BShkFloatController_422800.h"

class Ownerbde4d0
{
public:
    Ownerbde4d0();
    virtual ~Ownerbde4d0();  // deleting dtor compared: 0xbde4d0

    std::uint64_t unknown08;  // 08
    NiRefPtr target;          // 10
};
static_assert(sizeof(Ownerbde4d0) == 0x18, "Ownerbde4d0 size");
