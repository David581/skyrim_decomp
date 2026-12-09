// Source exposure: mixed (community headers; executable RTTI; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocation: EXE_RTTI
// BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copy declaring only the members GetMusicType reads
// BGSLocation::GetMusicType: SYMBOLS(tesv-2013-map)
// BGSLocation::parentLoc, BGSLocation::unreportedCrimeFaction, BGSLocation::musicType, BGSMusicType, TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocationBase, BGSLocationBase::unk08: STANDIN GUESS(low); stands in for the bases before parentLoc, whose layout this function does not read
#pragma once

#include <cstddef>
#include <cstdint>

class BGSMusicType;
class TESFaction;

class BGSLocationBase
{
public:
    virtual ~BGSLocationBase();  // 00

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(BGSLocationBase) == 0x48, "BGSLocationBase size");

class BGSLocation : public BGSLocationBase
{
public:
    BGSMusicType* GetMusicType() const;

    BGSLocation*  parentLoc;               // 48
    TESFaction*   unreportedCrimeFaction;  // 50
    BGSMusicType* musicType;               // 58
};
static_assert(offsetof(BGSLocation, musicType) == 0x58, "BGSLocation::musicType offset");
