// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemList, ItemList::Update_Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ItemList::Update_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08, needsUpdate, g_allocContext_tls_0x768: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct TESObjectREFR;

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;  // external

// SendInventoryUpdateMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); external
void SendInventoryUpdateMessage(TESObjectREFR* ref, const void* boundObject);  // external

class ItemList
{
public:
    void Update_Impl(TESObjectREFR* ref);  // compared: 0x905930

    std::uint8_t unknown00[0x8];   // 00
    std::uint8_t unknown08[0x48];  // 08
    bool needsUpdate;              // 50
    std::uint8_t unknown51[0x7];   // 51
};
static_assert(sizeof(ItemList) == 0x58, "ItemList size");
