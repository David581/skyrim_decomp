// Source exposure: mixed (community headers through thirdparty/scaleform/GHashSetBase.h; the pinned image listing).
// Code origin: the adapted template of GHashSetBase.h, inlined with the stand-in types of the unit's header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1b110 Functiond1b110
// Adapted bodies: GHashSetBase::Add and CheckExpand, through thirdparty/scaleform/GHashSetBase.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT).
#include "FreeFunction_d1b110.h"

// callee at 0xd1c150, declared only
template <>
GHashsetEntry<Callback_d1b110, CallbackHash_d1b110>::GHashsetEntry(const GHashsetEntry& a_entry);

// callee at 0xd2f520, declared only
template <>
void CallbackSet_d1b110::SetRawCapacity(void* a_memAddr, UPInt a_newSize);

// Adds a callback whose hash is known.
void Functiond1b110(CallbackSet_d1b110* a_set, void* a_memAddr, const Callback_d1b110& a_callback, UPInt a_hashValue)
{
    a_set->Add(a_memAddr, a_callback, a_hashValue);
}
