// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted: the body is the project's own accepted Effect::Copy of skyrim_shared/magic/Effect_148150.h; the inline members it calls are adapted as the header names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x148530 Effect::Copy
// Adapted bodies: Effect::Copy from the merged unit skyrim_shared/magic/Effect_148150.h (its inline Effect::Copy, which corresponds to EffectItem::Copy in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_c_f4.cpp, CC0-1.0); the inline members it calls as the header lists them
#include "Effect_148530.h"

// Takes over another effect's base effect, values and conditions, pricing this one after each step.
void Effect::Copy(const Effect* a_other)
{
    SetBaseEffect(a_other->baseEffect);
    SetMagnitude(a_other->GetMagnitude());
    SetArea(a_other->GetArea());
    SetDuration(a_other->GetDuration());
    SetConditions(&a_other->conditions);
    SetCost();
}
