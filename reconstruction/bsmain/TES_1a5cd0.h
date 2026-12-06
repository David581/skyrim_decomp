// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TES, TESForm, TESObjectREFR, Actor, GarbageCollector: EXE_RTTI
// Actor::UpdateProcessLevel, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24); the parameter lists were observed in the compared functions, not taken from the PDB
// TES::RefreshActorProcessLevel, TESForm::AsActorCharacter, kActorCharacterType, g_garbageCollector219e5d0, ref, collect, forceUpdate, keepLevel, queue, gap08, gap18, gap1B: GUESS(low); the collector global is named as in the batch 15 unit reconstruction/skyrim_shared/refs/TESObjectREFR_68b620.h
#pragma once

#include <cstdint>

class Actor;
class TESObjectREFR;

class TESForm
{
public:
    enum : std::uint8_t
    {
        kActorCharacterType = 0x3E
    };

    virtual ~TESForm();

    // This form as a placed actor, or null for any other kind of form.
    Actor* AsActorCharacter();

    std::uint8_t gap08[0x12];
    // 1A
    std::uint8_t formType;
    std::uint8_t gap1B[0x5];
};

class TESObjectREFR : public TESForm
{
};

class Actor : public TESObjectREFR
{
public:
    // Guess: the first argument receives whether the actor should be handed to the collector.
    void UpdateProcessLevel(bool* collect, bool forceUpdate, bool keepLevel);
};

inline Actor* TESForm::AsActorCharacter()
{
    return formType == kActorCharacterType ? static_cast<Actor*>(this) : nullptr;
}

class GarbageCollector
{
public:
    void Add(TESObjectREFR* ref, bool queue);
};

extern GarbageCollector* g_garbageCollector219e5d0;

class TES
{
public:
    void RefreshActorProcessLevel(TESObjectREFR* ref);
};
