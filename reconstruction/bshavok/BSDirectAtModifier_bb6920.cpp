// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb6920 BSDirectAtModifier::BSDirectAtModifier
// CI hash: 0xbb6920 ??0BSDirectAtModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "BSDirectAtModifier_bb6920.h"

// Copies the settings member by member; the pointer at A8 and the array at the end start empty.
BSDirectAtModifier::BSDirectAtModifier(const BSDirectAtModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50),
    unk52(a_rhs.unk52),
    unk54(a_rhs.unk54),
    unk56(a_rhs.unk56),
    unk58(a_rhs.unk58),
    unk5C(a_rhs.unk5C),
    unk60(a_rhs.unk60),
    unk64(a_rhs.unk64),
    unk68(a_rhs.unk68),
    unk6C(a_rhs.unk6C),
    unk70(a_rhs.unk70),
    unk80(a_rhs.unk80),
    unk84(a_rhs.unk84),
    unk88(a_rhs.unk88),
    unk8C(a_rhs.unk8C),
    unk90(a_rhs.unk90),
    unk94(a_rhs.unk94),
    unk98(a_rhs.unk98),
    unk9C(a_rhs.unk9C),
    unkA0(a_rhs.unkA0),
    unkA8(nullptr),
    unkB0(a_rhs.unkB0),
    unkC0(a_rhs.unkC0)
{
}
