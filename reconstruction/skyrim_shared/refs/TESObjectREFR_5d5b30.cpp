// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5d5b30 TESObjectREFR::VisitWorn5d5b30
// CI hash: 0x5d5b30 ?VisitWorn5d5b30@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none
// UnloadWornItemEnchantsVisitor: EXE_RTTI
#include "TESObjectREFR_5d5b30.h"

namespace
{
    class UnloadWornItemEnchantsVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        std::uint32_t Visit(InventoryEntryData* a_entryData) override;
    };
}

void TESObjectREFR::VisitWorn5d5b30()
{
    UnloadWornItemEnchantsVisitor visitor;
    InventoryChanges* changes = GetInventoryChanges();
    if (changes) {
        changes->VisitWornItems(visitor);
    }
}
