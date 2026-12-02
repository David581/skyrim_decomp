// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, AddChange, resistArrestTimeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3b5520, CrimeManager, RegisterFaction, g_resistArrestTimeStamp, g_crimeManager, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction;

class CrimeManager {
public:
    void RegisterFaction(TESFaction* a_faction);
};

extern float g_resistArrestTimeStamp;
extern CrimeManager* g_crimeManager;

class TESFaction {
public:
    virtual ~TESFaction();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void AddChange(std::uint32_t a_changeFlags);

    void Function3b5520();

    std::uint64_t unk08[30];
    float resistArrestTimeStamp;
};

static_assert(offsetof(TESFaction, resistArrestTimeStamp) == 0xF8,
              "TESFaction::resistArrestTimeStamp offset");
