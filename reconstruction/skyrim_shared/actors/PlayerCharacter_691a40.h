// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, TESObjectREFR, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, AIProcess::FadeOut: SYMBOLS(tesv-2013-map)
// PlayerCharacter::FadeOut: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::pad00: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;
class Actor;

class AIProcess
{
public:
    void FadeOut(Actor* actor, TESObjectREFR* trigger, bool teleport);
};

class Actor
{
public:
    std::uint8_t pad00[0xF8];
    AIProcess*   currentProcess;  // F8
};

class PlayerCharacter : public Actor
{
public:
    void FadeOut();  // compared: 0x691a40
};
