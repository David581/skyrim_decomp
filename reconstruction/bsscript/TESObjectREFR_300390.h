// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectLIGH, TESForm: EXE_RTTI
// TESObjectREFR::extraList, ExtraDataList, TESForm::formType, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function300390, ExtraDataList::Function17e840, ExtraDataList::Function17fa30, ExtraDataList::Function160860, ExtraFloat300390, ExtraFloat300390::value, ExtraFloat300390::unk00: GUESS(low)
// TESForm::unk00, TESObjectLIGH::unk1B, TESObjectLIGH::radius, TESObjectREFR::unk00, TESObjectREFR::unk48, ExtraDataList::list, kLightFormType, kRadiusExtraType: GUESS(low)
// newRadius, light, extra, ownRadius, extraType, removed, deleteIt: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};

class TESObjectLIGH : public TESForm
{
public:
    // 1B
    std::uint8_t unk1B[0xC5];
    // E0
    std::int32_t radius;
};
static_assert(offsetof(TESObjectLIGH, radius) == 0xE0, "the light radius sits at 0xE0");

constexpr std::uint8_t kLightFormType = 0x1F;
constexpr std::uint32_t kRadiusExtraType = 0x27;

struct ExtraFloat300390
{
    // 00
    std::uint64_t unk00[0x2];
    // 10
    float value;
};

class ExtraDataList
{
public:
    ExtraFloat300390* Function17e840(std::uint32_t extraType);
    void Function17fa30(ExtraFloat300390* removed, bool deleteIt);
    void Function160860(float value);

    // 00
    std::uint64_t list[0x4];
};

struct OBJ_REFR
{
    // 00
    TESForm* objectReference;
};

class TESObjectREFR
{
public:
    // Gives a light reference its own radius: an override record when it differs from the base light's radius, none when equal.
    void Function300390(float newRadius);

    // 00
    std::uint8_t unk00[0x40];
    // 40
    OBJ_REFR data;
    // 48
    std::uint8_t unk48[0x28];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list sits at 0x70");
