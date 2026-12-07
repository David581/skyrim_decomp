// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BSExtraData, GetType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::RememberLookup, ExtraLookupCache_tls_0x18, ExtraLookupCache_tls_0x20, kExtraTypeSlots, owner, found, Slot00, header08: GUESS(low)
// 0x156770 ExtraDataList::RememberLookup
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData
{
public:
    virtual void Slot00();
    // 01
    virtual std::uint32_t GetType() const;

    BSExtraData* header08;
};

class ExtraDataList;

// One remembered entry per extra data type.
constexpr std::size_t kExtraTypeSlots = 0xB6;

// Per thread: the list whose entries are remembered, and the remembered entries by type.
extern __declspec(thread) const ExtraDataList* ExtraLookupCache_tls_0x18;
extern __declspec(thread) BSExtraData* ExtraLookupCache_tls_0x20[kExtraTypeSlots];

class ExtraDataList
{
public:
    static void RememberLookup(const ExtraDataList* owner, BSExtraData* found);  // compared: 0x156770
};
