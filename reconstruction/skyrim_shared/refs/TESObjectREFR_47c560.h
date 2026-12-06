// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, ExtraDataList: EXE_RTTI
// OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::Function16d980: GUESS(low); the name the merged callee unit uses
// TESObjectREFR::Function47c560, TESObjectREFR::Function2ffa40, Function26e700, g_floor20a0f88, unread00, unread08, unread60: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESBoundObject;

class ExtraDataList
{
public:
    // The float carried by one kind of extra data, or null when the list has none.
    const float* Function16d980();

    std::uint8_t unread00[0x8];
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    std::uint8_t unread08[0x18];
};

class TESObjectREFR
{
public:
    bool Function2ffa40();

    float Function47c560();

    std::uint8_t unread00[0x40];
    // 40
    OBJ_REFR data;
    std::uint8_t unread60[0x10];
    // 70
    ExtraDataList extraList;
};
static_assert(0x70 == offsetof(TESObjectREFR, extraList), "extra list offset");

// A test on a base object, probably part of the furniture code (a guess).
bool Function26e700(TESBoundObject* base);

// A lower bound applied to the stored value; game data that starts at 30.
extern float g_floor20a0f88;
