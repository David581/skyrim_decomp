// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, Character, Actor, TESObjectREFR, TESForm: EXE_RTTI
// PlayerCharacter::CanRegisterForLOS9d1a40, viewer, watched, vm, stackID, gap00, typeCode, gap1B, AsActor, kActorTypeCode: GUESS(low)
// LOSScriptVM9d1a40, SlotA, SlotB, ReportScriptError, g_player31df300, kNoViewerMessage9d1a40, kNoTargetMessage9d1a40, kNotActorMessage9d1a40, kErrorSeverity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class LOSScriptVM9d1a40
{
public:
    virtual void SlotA();
    virtual void SlotB();
    // slot 2: writes a message to the script's call stack log
    virtual void ReportScriptError(const char* text, std::uint32_t stackID, std::int32_t severity);
};

class TESForm
{
public:
    std::uint8_t gap00[0x1A];
    // 0x1A
    std::uint8_t typeCode;
    std::uint8_t gap1B[0x5];
};
static_assert(0x20 == sizeof(TESForm), "form header modelled up to its flags");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint8_t kActorTypeCode = 0x3E;

    Actor* AsActor();
};

class Actor : public TESObjectREFR
{
};

inline Actor* TESObjectREFR::AsActor()
{
    return typeCode == kActorTypeCode ? static_cast<Actor*>(this) : nullptr;
}

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    static constexpr std::int32_t kErrorSeverity = 2;

    // Checks that a line of sight registration names a viewer and a watched reference, and that either the
    // viewer is the player or the watched reference is an actor; otherwise logs why and refuses.
    static bool CanRegisterForLOS9d1a40(Actor* viewer, TESObjectREFR* watched, LOSScriptVM9d1a40* vm, std::uint32_t stackID);

    // the message texts live in the image; declared only
    static const char kNoViewerMessage9d1a40[];
    static const char kNoTargetMessage9d1a40[];
    static const char kNotActorMessage9d1a40[];
};

extern PlayerCharacter* g_player31df300;
