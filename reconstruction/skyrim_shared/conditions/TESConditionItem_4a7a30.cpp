// Source exposure: mixed (target listing, public declarations, sibling hint).
// Code origin: original body from the listing; declarations from community headers and an anonymous sibling.
// TESConditionItem, CONDITION_ITEM_DATA, FUNCTION_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declarations adapted from include/RE/T/TESCondition.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a7a30 TESConditionItem::GetComparisonValue
// CI hash: 0x4a7a30 ?GetComparisonValue@TESConditionItem@@QEBAMXZ
#include "TESConditionItem_4a7a30.h"

float TESConditionItem::GetComparisonValue() const
{
    if (TestBit(data.flags, 2)) {
        return data.comparisonValue.global ? data.comparisonValue.global->value : 0.0f;
    }
    return data.comparisonValue.value;
}
