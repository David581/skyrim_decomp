// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::GetFactionFightReaction: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; at 0xf8
// ProcessRelation ActorProcess::Function6ff550 ProcessRelation::Function7c4680 Actor::Function69cad0 relationValue unknown137: GUESS(low)
#pragma once
#include <cstdint>

class Actor;

struct ProcessRelation
{
    char pad00[0x18];
    int relationValue;  // 18
    int Function7c4680();
};

class ActorProcess
{
public:
    ProcessRelation* Function6ff550(Actor* self, Actor* other);

    char pad00[0x137];
    std::uint8_t unknown137;  // 137
};

class Actor
{
public:
    int GetFactionFightReaction(Actor* other);
    int Function69cad0(Actor* other, int flags);

    char pad00[0xF8];
    ActorProcess* currentProcess;  // F8
};
