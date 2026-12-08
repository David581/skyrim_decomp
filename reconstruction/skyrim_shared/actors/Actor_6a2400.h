// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::GetLineOfSightImplementation: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; at 0xf8
// ProcessRelation ProcessEntry ActorProcess::Function6ff550 ProcessRelation::Function7c3eb0 unknown137: GUESS(low)
#pragma once
#include <cstdint>

class Actor;

struct ProcessEntry
{
    char pad00[0x14];
    std::uint8_t byte14;  // 14
};

struct ProcessRelation
{
    ProcessEntry* Function7c3eb0(int index);
};

class ActorProcess
{
public:
    ProcessRelation* Function6ff550(Actor* self, void* other);

    char pad00[0x137];
    std::uint8_t unknown137;  // 137
};

class Actor
{
public:
    std::uint8_t GetLineOfSightImplementation(void* other, int index);

    char pad00[0xF8];
    ActorProcess* currentProcess;  // F8
};
