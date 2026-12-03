// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic, TESTopicInfo: EXE_RTTI
// TESTopicInfo::ResetSaidOnceFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// topicInfos, numTopicInfos, saidOnce, data, TOPIC_INFO_DATA, flags, timeUntilReset, kSayOnce: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic::Function3ee370, TESTopic::pad00, TESTopicInfo::pad00, TESTopicInfo::pad3B, TestBit, kSayOnceBit: GUESS(low); the CrashLogger name of the function is an address placeholder
#pragma once

#include <cstdint>

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct TOPIC_INFO_DATA
{
    enum : std::uint32_t
    {
        kSayOnceBit = 2  // kSayOnce = 1 << 2
    };

    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

class TESTopicInfo
{
public:
    void ResetSaidOnceFlags();

    std::uint8_t    pad00[0x3A];  // 00
    bool            saidOnce;     // 3A
    std::uint8_t    pad3B;        // 3B
    TOPIC_INFO_DATA data;         // 3C
};

class TESTopic
{
public:
    // Clears the said-once state of every say-once response that has been said.
    void Function3ee370();  // compared: 0x3ee370

    std::uint8_t   pad00[0x48];    // 00
    TESTopicInfo** topicInfos;     // 48
    std::uint32_t  numTopicInfos;  // 50
};
