// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156770 ExtraDataList::RememberLookup
// CI hash: 0x156770 ?RememberLookup@ExtraDataList@@SAXPEBV1@PEAVBSExtraData@@@Z
// Adapted bodies: none
#include "ExtraDataList_156770.h"

#include <cstring>

// Stores a found entry in the calling thread's cache; switching to another list forgets the old entries.
void ExtraDataList::RememberLookup(const ExtraDataList* owner, BSExtraData* found)
{
    if (owner && found) {
        if (owner != ExtraLookupCache_tls_0x18) {
            std::memset(ExtraLookupCache_tls_0x20, 0, sizeof(ExtraLookupCache_tls_0x20));
            ExtraLookupCache_tls_0x18 = owner;
        }
        ExtraLookupCache_tls_0x20[found->GetType()] = found;
    }
}
