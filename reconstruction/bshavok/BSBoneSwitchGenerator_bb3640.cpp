// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb3640 BSBoneSwitchGenerator::BSBoneSwitchGenerator
// CI hash: 0xbb3640 ??0BSBoneSwitchGenerator@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "BSBoneSwitchGenerator_bb3640.h"

// Shares the default generator and makes a copy of every child.
BSBoneSwitchGenerator::BSBoneSwitchGenerator(const BSBoneSwitchGenerator& a_rhs) :
    hkbNode(a_rhs),
    defaultGenerator(a_rhs.defaultGenerator)
{
    userData |= kUserDataFlag;
    const std::int32_t count = a_rhs.children.size;
    children.Reserve(count);
    for (std::int32_t i = 0; i < count; ++i) {
        children.PushBack(new BSBoneSwitchGeneratorBoneData(*a_rhs.children[i]));
    }
}
