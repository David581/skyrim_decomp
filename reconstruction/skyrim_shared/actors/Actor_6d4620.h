// Source exposure: mixed (pinned image listing; community source; sibling source).
// Code origin: Actor::IsRefractive adapted from the cited FNV sibling; adapted bodies: TESObjectREFR::GetExtraData (one-line extraList accessor); names from community declarations and sibling symbol names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:1082
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15708
// BSExtraData, ExtraDataList, TESObjectREFR, Actor, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsRefractive, TESObjectREFR::GetExtraData: SYMBOLS(tesv-2013-map)
// GetRefractionProperty: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData;

class ExtraDataList
{
public:
    BSExtraData* GetRefractionProperty() const;

    std::uint64_t unk00;  // 00
};

class TESObjectREFR
{
public:
    ExtraDataList* GetExtraData() { return &extraList; }

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
    std::uint64_t unk28;      // 28
    std::uint64_t unk30;      // 30
    std::uint64_t unk38;      // 38
    std::uint64_t unk40;      // 40
    std::uint64_t unk48;      // 48
    std::uint64_t unk50;      // 50
    std::uint64_t unk58;      // 58
    std::uint64_t unk60;      // 60
    std::uint64_t unk68;      // 68
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    bool IsRefractive();
};
