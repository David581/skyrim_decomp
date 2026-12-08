// Near miss: 12.25 alignment distance | control-flow
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2ff9f0 TESObjectREFR::Function2ff9f0
// Adapted bodies: none
#include "include/2ff9f0/TESObjectREFR_2ff9f0.h"

static const std::uint8_t kWeaponFormType = 0x28;
static const std::uint32_t kExtraType12 = 0x12;

static void RemoveExtraFor(ExtraDataList* a_list, TESBoundObject* a_base, BSExtraData* a_extra)
{
    if (a_base && a_extra) {
        a_list->RemoveExtraData(a_extra, true);
    }
}

void TESObjectREFR::Function2ff9f0()
{
    TESBoundObject* base = objectReference;
    if (base->formType == kWeaponFormType) {
        RemoveExtraFor(&extraList, base, extraList.GetByType(kExtraType12));
    }
}
