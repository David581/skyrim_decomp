// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included header, the names labelled there).
// Code origin: original reconstruction from the pinned image listing; the copied list comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData_1856a0, ExtraFactionChanges_1856a0: EXE_RTTI; the image's type descriptors call them BSExtraData and ExtraFactionChanges
// BSExtraData::GetType, BSExtraData::next, FACTION_RANK::faction, FACTION_RANK::rank, ExtraFactionChanges::factionChanges, ExtraFactionChanges::crimeFaction, ExtraFactionChanges::removeCrimeFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in views with the address as suffix
// FactionRank1856a0, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/HeapList764ba0_764ba0.h"

class TESFaction;

// The base of every extra data entry; the merged declaration is in the header of ExtraFactionChanges named below.
class BSExtraData_1856a0
{
public:
    BSExtraData_1856a0() : next(nullptr) {}
    virtual ~BSExtraData_1856a0() {}            // 00
    virtual std::uint32_t GetType() const = 0;  // 01

    BSExtraData_1856a0* next;  // 08
};
static_assert(sizeof(BSExtraData_1856a0) == 0x10, "BSExtraData_1856a0 size");

// One faction membership change.
struct FactionRank1856a0
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08
};
static_assert(sizeof(FactionRank1856a0) == 0x10, "FactionRank1856a0 size");

// The changes to a reference's faction memberships. The array in the merged ExtraFactionChanges_185a80.h cannot be copied.
class ExtraFactionChanges_1856a0 : public BSExtraData_1856a0
{
public:
    ExtraFactionChanges_1856a0(const ExtraFactionChanges_1856a0& a_other);  // compared: 0x1856a0

    std::uint32_t GetType() const override;  // 01

    HeapList764ba0<FactionRank1856a0> factionChanges;      // 10
    TESFaction*                       crimeFaction;        // 28
    bool                              removeCrimeFaction;  // 30
};
static_assert(offsetof(ExtraFactionChanges_1856a0, crimeFaction) == 0x28, "ExtraFactionChanges_1856a0::crimeFaction offset");
static_assert(sizeof(ExtraFactionChanges_1856a0) == 0x38, "ExtraFactionChanges_1856a0 size");
