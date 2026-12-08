// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d5af0 TESObjectREFR::VisitWorn5d5af0
// Adapted bodies: none
// CI hash: 0x5d5af0 ?VisitWorn5d5af0@TESObjectREFR@@QEAAXXZ
// PreloadWornItemEnchantsVisitor: EXE_RTTI
#include "TESObjectREFR_5d5af0.h"

namespace
{
    class PreloadWornItemEnchantsVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        std::uint32_t Visit(InventoryEntryData* a_entryData) override;
    };
}

void TESObjectREFR::VisitWorn5d5af0()
{
    PreloadWornItemEnchantsVisitor visitor;
    InventoryChanges* changes = GetInventoryChanges();
    if (changes) {
        changes->VisitWornItems(visitor);
    }
}
