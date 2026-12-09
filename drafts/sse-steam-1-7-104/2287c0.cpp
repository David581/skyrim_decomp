// Near miss: 88.57% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2287c0 InventoryEntryData::GetTemper
// Adapted bodies: none
#include "include/2287c0/InventoryEntryData_2287c0.h"

float InventoryEntryData::GetTemper() const
{
    float temper = kUntempered;
    for (const BSSimpleList<ExtraDataList*>* link = extraLists; link; link = link->next) {
        const ExtraDataList* const list = link->item;
        if (!list) {
            break;
        }
        if (list->GetTemper() > temper) {
            const float listTemper = list->GetTemper();
            temper = listTemper > kUntempered ? listTemper : kUntempered;
        }
    }
    return temper;
}
