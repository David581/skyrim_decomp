// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb7720 BSEventOnDeactivateModifier_bb7720::BSEventOnDeactivateModifier_bb7720
// CI hash: 0xbb7720 ??0BSEventOnDeactivateModifier_bb7720@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "BSEventOnDeactivateModifier_bb7720.h"

namespace
{
    constexpr std::uint64_t kNodeUserData = 3;
}

// Copies the modifier with its event, and marks the copy in its user data.
BSEventOnDeactivateModifier_bb7720::BSEventOnDeactivateModifier_bb7720(const BSEventOnDeactivateModifier_bb7720& a_rhs) :
    hkbModifier_bb7720(a_rhs),
    unk50(a_rhs.unk50)
{
    unk58.Assign(a_rhs.unk58._ptr);
    userData |= kNodeUserData;
}
