// Near miss: 92.17% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14c1160 VirtualMachine::Function14c1160
// Adapted bodies: none
#include "include/14c1160/VirtualMachine_14c1160.h"

bool VirtualMachine::Function14c1160(void* a_storage)
{
    StackWriteContext14c1160 context{ a_storage, unk90, unk18, this, unkA8, true };
    stacks.ForEach14c43f0(&context);
    if (context.succeeded) {
        return true;
    }
    LogMessage(g_stackWriteFailed1b2b468, 2);
    return context.succeeded;
}
