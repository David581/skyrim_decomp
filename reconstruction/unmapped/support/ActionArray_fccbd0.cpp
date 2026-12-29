// Source exposure: mixed (the pinned image listing; the merged unit named under Adapted bodies, which names the sibling Fallout 4 decompilation, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the step to the next action is adapted as said below.
// SPDX-License-Identifier: CC0-1.0
// 0xfccbd0 ActionArray_fccbd0::CountActions
// CI hash: 0xfccbd0 ?CountActions@ActionArray_fccbd0@@QEAAXXZ
// Adapted bodies: ActionArray_fccbd0::NextAction, from ActionArray_fcc2f0::NextAction in the merged unit unmapped/support/ActionArray_fcc2f0.h (CC0-1.0)
#include "ActionArray_fccbd0.h"

// Adds the number of actions in the buffer to the count.
void ActionArray_fccbd0::CountActions()
{
    for (__m128* entry = unk00; entry != nullptr; entry = NextAction(entry)) {
        ++unk10;
    }
}
