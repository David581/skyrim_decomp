// Near miss: 3.0 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4494c0 TESObjectCELL::CreateInfo
// Adapted bodies: none
#include "include/4494c0/TESObjectCELL_4494c0.h"

CellInfoNode* TESObjectCELL::CreateInfo()
{
    CellInfoNode* node = g_cellInfoPool->Allocate();
    node->cell = this;
    CellInfoSeed seed;
    FillInfo(&node->info, seed);
    return node;
}
