// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function300330, ExtraDataList::Function17e840, kNoValue300330, TESForm300330, TESObjectLIGH300330, ExtraFloat300330, radius, value, baseForm, formType: GUESS(low)
#pragma once

#include <cstdint>

extern const float kNoValue300330;

class TESForm300330
{
public:
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};

class TESObjectLIGH300330 : public TESForm300330
{
public:
    std::uint8_t unk1B[0xC5];
    // E0
    std::int32_t radius;
};

struct ExtraFloat300330
{
    std::uint8_t unk00[0x10];
    // 10
    float value;
};

class ExtraDataList
{
public:
    ExtraFloat300330* Function17e840(std::uint32_t a_type);
};

class TESObjectREFR
{
public:
    // Light radius of the base form: the attached override if present, else the form's own; negative one when not a light.
    float Function300330();  // compared: 0x300330

    std::uint8_t   unk00[0x40];
    // 40
    TESForm300330* baseForm;
    std::uint8_t   unk48[0x28];
    // 70
    ExtraDataList  extraList;
};
