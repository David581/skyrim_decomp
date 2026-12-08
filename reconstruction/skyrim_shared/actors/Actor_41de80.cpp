// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41de80 Actor::GetWarmthRating
// CI hash: 0x41de80 ?GetWarmthRating@Actor@@QEAAMXZ
// Adapted bodies: none
#include "Actor_41de80.h"

namespace
{
    // Sums the warmth of each worn item.
    class WarmthCalcFunc : public InventoryChanges::IItemChangeVisitor
    {
    public:
        WarmthCalcFunc() : warmth(0.0f) {}

        InventoryChanges::VisitResult Visit(InventoryEntryData* a_entryData) override;

        float warmth;  // 08
    };
}

float Actor::GetWarmthRating()
{
    float total = 0.0f;
    InventoryChanges* changes = GetInventoryChanges();
    if (changes) {
        WarmthCalcFunc visitor;
        changes->VisitWornItems(visitor);
        total = visitor.warmth;
    }
    return actorValueOwner.GetActorValue(0x4c) + total;
}
