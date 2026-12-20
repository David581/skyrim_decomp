// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x905930 ItemList::Update_Impl
// Adapted bodies: none
#include "ItemList_905930.h"

namespace
{
// Restores the previous memory allocation context when it leaves scope.
struct AllocContextScope
{
    explicit AllocContextScope(std::uint32_t context)
        : saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = context;
    }

    ~AllocContextScope()
    {
        g_allocContext_tls_0x768 = saved;
    }

    std::uint32_t saved;
};
}  // namespace

// Marks the list dirty and sends the inventory update message under allocation context 0x46.
void ItemList::Update_Impl(TESObjectREFR* ref)
{
    AllocContextScope scope(0x46u);
    needsUpdate = true;
    SendInventoryUpdateMessage(ref, nullptr);
}
