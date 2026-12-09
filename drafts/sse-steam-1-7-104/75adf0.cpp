// Near miss: 41.05% | control-flow
// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75adf0 PlayerCharacter::ResolveHandle75adf0
// Adapted bodies: BSHandleRefObject::DecRefCount in the header has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT; that file was not opened (decrement, then DeleteThis at zero)
#include "include/75adf0/PlayerCharacter_75adf0.h"

TESObjectREFR* PlayerCharacter::ResolveHandle75adf0()
{
    RefPointer<TESObjectREFR> ref;
    LookupHandle18ff80(&handle, &ref);
    return ref.ptr;
}
