// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation).
// Code origin: the BSTaskletManagerCallback body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec3900 BSTaskletManagerCallback::BSTaskletManagerCallback
// CI hash: 0xec3900 ??0BSTaskletManagerCallback@@QEAA@W4Phase@0@@Z
// Adapted bodies: BSTaskletManagerCallback::BSTaskletManagerCallback from src/f4staging/f4blk_141b60000_c_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSTaskletManagerCallback_ec3900.h"

// Adds the callback to the list of its phase while no tasklet has been signalled and the list has room.
BSTaskletManagerCallback::BSTaskletManagerCallback(Phase a_phase)
{
    if (a_phase != TMCB_STARTUP) {
        if (BSTaskletManager::GetSingleton()->instanceSema.count == 0) {
            if (numExit < kMaxCallbacks) {
                exitCallbacks[numExit++] = this;
            }
        }
    } else {
        if (BSTaskletManager::GetSingleton()->instanceSema.count == 0) {
            if (numStartup < kMaxCallbacks) {
                startupCallbacks[numStartup++] = this;
            }
        }
    }
}
