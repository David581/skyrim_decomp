// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction: EXE_RTTI
// TESFaction::RankData, maleRankTitle, femaleRankTitle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, data, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::GetRankTitle, BSFixedStringLength, kMissingRankTitle185c0c8, sex, rank, kMale, kFemale, unk10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    // Declared out of line: the image calls it.
    const char* data() const;

    // 00
    const char* _data;
};

// Length of the pooled text, called out of line.
std::uint32_t BSFixedStringLength(const BSFixedString* text);

// The placeholder title shown when a rank has none.
extern const char kMissingRankTitle185c0c8[];

class TESFaction
{
public:
    enum Sex : std::uint32_t
    {
        kMale = 0,
        kFemale = 1
    };

    struct RankData
    {
        // 00
        BSFixedString maleRankTitle;
        // 08
        BSFixedString femaleRankTitle;
        // 10
        std::uint8_t unk10[0x10];
    };

    // The rank's title for the given sex; a female rank without its own title uses the male one.
    const char* GetRankTitle(Sex sex, const RankData* rank) const;
};
