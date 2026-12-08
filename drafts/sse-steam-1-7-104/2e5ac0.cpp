// Near miss: 3.5 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2e5ac0 TESObjectREFR::Function2e5ac0
// Adapted bodies: none
#include "include/2e5ac0/TESObjectREFR_2e5ac0.h"

namespace
{
TESContainer2e5ac0* FindContainer(TESObjectREFR* a_ref)
{
    TESForm2e5ac0* a_form = a_ref->baseForm;
    if (!a_form) {
        return nullptr;
    }
    switch (a_form->formType) {
    case 0x1C:
        return &static_cast<TESObjectCONT2e5ac0*>(a_form)->container;
    case 0x2B:
        return &static_cast<TESNPC2e5ac0*>(a_form)->container;
    default:
        return nullptr;
    }
}
}

bool TESObjectREFR::Function2e5ac0()
{
    if (FindContainer(this)) {
        InventoryChanges2e5ac0* changes = GetInventoryChanges();
        if (changes && changes->Function234b90()) {
            return true;
        }
    }
    return false;
}
