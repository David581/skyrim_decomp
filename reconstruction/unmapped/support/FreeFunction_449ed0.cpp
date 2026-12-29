// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x449ed0 AttackDataDiffers
// CI hash: 0x449ed0 ?AttackDataDiffers@@YA_NPEBUBGSAttackData449ed0@@0@Z
// Adapted bodies: none
#include "FreeFunction_449ed0.h"

#include <cstring>

// Tells whether two attacks have different events or numbers. Event names are pooled, so their addresses decide.
bool AttackDataDiffers(const BGSAttackData449ed0* a_lhs, const BGSAttackData449ed0* a_rhs)
{
    bool differs = false;
    if (a_lhs->event != a_rhs->event) {
        return true;
    }
    if (std::memcmp(&a_lhs->data, &a_rhs->data, sizeof(AttackData)) != 0) {
        differs = true;
    }
    return differs;
}
