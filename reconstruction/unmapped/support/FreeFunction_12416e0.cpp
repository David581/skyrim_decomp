// Source exposure: mixed (the pinned image listing).
// Code origin: adapted from the matched twin 0x1241500; the added members follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12416e0 Function12416e0
// CI hash: 0x12416e0 ?Function12416e0@@YAPEAURecord12416e0@@PEAU1@PEAX11111MM@Z
// Adapted bodies: the compared body, from its twin 0x1241500 (reconstruction/unmapped/support/FreeFunction_1241500.cpp)
#include "FreeFunction_12416e0.h"

// Prepares the record's first part for 32 items, then stores the given references, the value and the scaled amount.
Record12416e0* Function12416e0(Record12416e0* a_record, void* a_unk40, void* a_unk48, void* a_unk50, void* a_unk20, void* a_unk28, void* a_unk30, float a_value, float a_amount)
{
    Initialize12416e0(a_record, 32);
    a_record->unk20 = a_unk20;
    a_record->unk28 = a_unk28;
    a_record->unk30 = a_unk30;
    a_record->value = a_value;
    a_record->scaled = g_scale12416e0 * a_amount;
    a_record->unk40 = a_unk40;
    a_record->unk48 = a_unk48;
    a_record->unk50 = a_unk50;
    return a_record;
}
