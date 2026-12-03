// Source exposure: mixed (CrashLogger layouts; pinned-image observations).
// Code origin: reconstruction from pinned-image observations; see Adapted bodies. Stamped as a twin of matched 0x5572c0 (gamebryo/nianimation/WeaponAnimationGraphManagerHolder_5572c0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// SPDX-License-Identifier: CC0-1.0
// BSAnimationGraphManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: GUESS(low) STANDIN
// Owner1217930: GUESS(low) STANDIN
// IAnimationGraphManagerHolder, animationGraphManager: GUESS(low) STANDIN
#pragma once
#include "WeaponAnimationGraphManagerHolder_5572c0.h"

class Owner1217930 : public IAnimationGraphManagerHolder
{
public:
    Owner1217930();
    ~Owner1217930() override;

    std::uint64_t unk08;
    BSTSmartPointer<BSAnimationGraphManager> animationGraphManager;
};
static_assert(offsetof(Owner1217930, animationGraphManager) == 0x10, "animationGraphManager offset");
static_assert(sizeof(Owner1217930) == 0x18, "Owner1217930 size");
