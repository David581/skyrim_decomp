// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G bodies; the pinned image listing).
// Code origin: the growable-array template machinery is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e; the compared Clear is original, from the pinned image listing, with the stand-in owner named in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd8f980 GFxEditTextCharacter::EditTextArray::Clear
// CI hash: 0xd8f980 ?Clear@EditTextArray@GFxEditTextCharacter@@QEAAXXZ
// Adapted bodies: GArrayDefaultPolicy::NeverShrinking, GetMinCapacity, GetGranularity, GetCapacity, SetCapacity, GConstructorMov::Construct, ConstructArray, Destruct, DestructArray, IsMovable, GAllocatorBaseGH::Alloc, Realloc, Free, GArrayDataBase::Reserve, ResizeNoConstruct, GArrayData::Resize, GArrayBase::Clear and GMemory::AllocAutoHeap, Realloc, Free are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/ and src/RE/G/GMemory.cpp:47 to 74 (MIT); EditTextArray::Clear is original, checked against the pinned image listing.
#include "GFxEditTextCharacter_d8f980.h"

// The image's 0xd8f980 constant-folds the array clear: an empty array with capacity 0 reserves 0 slots;
// an array with two or more slots frees its storage and resets the policy; a one-slot array just sets
// its size to zero. The inlined GArrayData::Resize(0) produces all of it.
void GFxEditTextCharacter::EditTextArray::Clear()
{
    this->data.Resize(0);
}
