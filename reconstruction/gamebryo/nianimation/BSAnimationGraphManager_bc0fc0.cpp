// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through Character_3b9a20.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbc0fc0 BSAnimationGraphManager::Functionbc0fc0
// CI hash: 0xbc0fc0 ?Functionbc0fc0@BSAnimationGraphManager@@QEAA_NPEAXAEBUChannelArray_bc0fc0@@@Z
// Adapted bodies: none
#include "BSAnimationGraphManager_bc0fc0.h"

// Gathers the manager's own channels and the given ones in a scrap array and passes that on.
bool BSAnimationGraphManager::Functionbc0fc0(void* a_arg1, const ChannelArray_bc0fc0& a_channels)
{
    const std::uint32_t added = a_channels.used;
    const std::uint32_t bound = boundChannels.used;
    BSScrapArray<ChannelRef_bc0fc0> channels(bound + added);
    boundChannels.AppendTo(channels);
    a_channels.AppendTo(channels);
    return Functionbc2bb0(a_arg1, channels);
}
