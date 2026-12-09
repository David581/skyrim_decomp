// Near miss: 73.68% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2e8440 TESObjectREFR::Function2e8440
// Adapted bodies: none
#include "include/2e8440/TESObjectREFR_2e8440.h"

// Finds the container block of a base form that has one.
static RefrContainerStand* FindContainer(TESBoundObject* form)
{
    RefrContainerStand* container = nullptr;
    if (form && form->formKind == 0x1C) {
        container = &static_cast<TESObjectCONTStand*>(form)->container;
    }
    if (form && form->formKind == 0x2B) {
        container = &static_cast<TESNPCStand*>(form)->container;
    }
    return container;
}

bool TESObjectREFR::Function2e8440(std::uint32_t value)
{
    if (!FindContainer(objectReference)) {
        return false;
    }
    RefrInventoryStand* inventory = GetInventory22b2c0();
    if (inventory && inventory->Check2343b0(value)) {
        return true;
    }
    return false;
}
