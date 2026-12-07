// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::DoTrap1_1405E5AF0: CRASHLOGGER_PDB(59818@2026.10.24)
// TrapScratch Actor::Function6ca640: GUESS(low)
#pragma once

class TrapScratch
{
public:
    TrapScratch();
    ~TrapScratch();
    void Fill(void* source, class Actor* actor);

    char storage[0x90];
};

class Actor
{
public:
    void DoTrap1_1405E5AF0(void* source);
    void Function6ca640(TrapScratch* scratch);
};
