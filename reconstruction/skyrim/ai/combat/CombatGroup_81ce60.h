// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup_81ce60: GUESS(low) STANDIN; the merged CombatGroup with the function its header lacks
// Actor_81ce60: GUESS(low) STANDIN; the merged Actor with the two functions its header lacks
// Actor_81ce60::IgnoresCrime: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroup_81ce60::Function81ce60, Actor_81ce60::InitiateAlarmPackage68fb70, GetResistArrestCrime, GetTargetHandle, GetAmount, GetType: GUESS(low)
// a_type, a_criminal, a_victim, a_amount, a_crime, a_procedureIndex, a_callForHelp, a_target: GUESS(low)
#pragma once

#include "skyrim/ai/CombatManager.h"
#include "skyrim/ai/Crime.h"

// An actor that can judge a crime and raise the alarm.
class Actor_81ce60 : public Actor
{
public:
    bool IgnoresCrime(CRIME_TYPE a_type, const Actor* a_criminal, const TESObjectREFR* a_victim, std::uint32_t a_amount) const;  // callee at 0x676930
    void InitiateAlarmPackage68fb70(Crime* a_crime, std::int32_t a_procedureIndex, bool a_callForHelp, Actor* a_criminal);       // callee at 0x68fb70
};

class CombatGroup_81ce60 : public CombatGroup
{
public:
    void Function81ce60();  // compared: 0x81ce60
};
