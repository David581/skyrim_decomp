// Source exposure: mixed (the pinned image listing; community headers and names from the 2013 linker map through the included headers; the Fallout 4 sibling body cited below).
// Code origin: written from the pinned image listing; the order of the two counts follows the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_6_o2.cpp:541
// 0x1995b0 GetExternalCountCallback
// CI hash: 0x1995b0 ?GetExternalCountCallback@@YAHXZ
// Adapted bodies: GetExternalCountCallback follows the cited function (CC0-1.0).
#include "FreeFunction_1995b0.h"

// Counts the work the model loader still has: the tasks of its thread and the models that are being loaded.
std::int32_t GetExternalCountCallback()
{
    return g_modelLoader219e5e8->thread->GetTaskCount() + g_modelLoader219e5e8->GetLoadingCount();
}
