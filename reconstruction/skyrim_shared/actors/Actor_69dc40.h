// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::IsInSharedCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFaction TESFaction::Function3b4ca0 FactionEntry ExtraList70 ExtraList70::Function171100 BaseActor BaseActor::crimeFaction flags206 extraList70 objectReference: GUESS(low)
#pragma once
#include <cstdint>

class TESFaction
{
public:
    bool Function3b4ca0(TESFaction* other);
};

struct FactionEntry
{
    char pad00[0x28];
    TESFaction* faction;  // 28
    char flag30;           // 30
};

struct ExtraList70
{
    FactionEntry* Function171100();
};

struct BaseActor
{
    char pad00[0x230];
    TESFaction* crimeFaction;  // 230
};

class Actor
{
public:
    bool IsInSharedCrimeFaction(TESFaction* other);

    char pad00[0x40];
    BaseActor* objectReference;  // 40
    char pad48[0x28];
    ExtraList70 extraList70;  // 70
    char pad71[0x206 - 0x71];
    std::uint8_t flags206;  // 206
};
