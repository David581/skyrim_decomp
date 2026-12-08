// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, PlayerCharacter, TESObjectREFR, TESForm: EXE_RTTI
// GameScript::DetectionLOSToTarget, PlayerCharacter::GetLineOfSightImplementation, Actor::GetLineOfSightImplementation: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function9d19f0, TESForm::unk08, gPlayer9d19f0, gPlayerRef9d19f0, kCharacterFormType: GUESS(low)
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;  // 1A
};

class TESObjectREFR : public TESForm
{
};

class Actor : public TESObjectREFR
{
public:
    // Script helper: tests line of sight from one actor to another and reports through a_found whether the target was an actor.
    static bool Function9d19f0(Actor* a_source, TESObjectREFR* a_target, bool* a_found);  // compared: 0x9d19f0

    bool GetLineOfSightImplementation(Actor* a_target, std::uint32_t a_mode);
};

class PlayerCharacter : public Actor
{
public:
    bool GetLineOfSightImplementation(TESObjectREFR* a_target, bool* a_found);
};

extern PlayerCharacter* gPlayer9d19f0;
extern PlayerCharacter* gPlayerRef9d19f0;
