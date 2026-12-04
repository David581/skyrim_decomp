// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemShield, CombatInventoryItem, BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::GetVersion, BGSLoadGameBuffer::LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItemShield::Function82e070, CombatInventoryItemShield::unk30, CombatInventoryItem::unk00, CombatInventoryItem::LoadBase82cf80, a_buffer: GUESS(low); CombatInventoryItem is a size-only stand-in
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();

    void LoadDataEndian(void* a_destination, std::uint32_t a_offset, std::uint32_t a_size);
};

class CombatInventoryItem
{
public:
    void LoadBase82cf80(BGSLoadGameBuffer* a_buffer);

    std::uint8_t unk00[0x30];
};

class CombatInventoryItemShield : public CombatInventoryItem
{
public:
    // Loads the base data, then the extra field when the save version is new enough, else clears it.
    void Function82e070(BGSLoadGameBuffer* a_buffer);

    std::uint32_t unk30;
};
static_assert(offsetof(CombatInventoryItemShield, unk30) == 0x30, "unk30 position");
