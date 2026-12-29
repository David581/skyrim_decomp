// Source exposure: mixed (pinned image listings, project ActorProcess units, and CommonLibSSE-NG).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partial process and package layouts adapted from the cited community declarations.
// ActorProcess: EXE_RTTI
// GetEquippedRightHand, IsIgnoringCombat: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Actor, ActorPackage, TESForm, MiddleHighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::middleHigh, AIProcess::currentPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefHandle, timerStart, timerDuration, reference118, reference11C: STANDIN GUESS(low)
// padding, Function720440: STANDIN GUESS(low)
// GetEssentialDownTimer, IsEscortingPlayer, GetCurrentProcedureIndex, Function6ea7f0: GUESS(low)
// GetDeathTime, SetEssentialDownTimer, SetEscortingPlayer, SetNumberItemsActivate: GUESS(low)
// Function6e9890, Function6ea7e0, SetDeathTime, AdvanceEssentialDownTimer, AdvanceProcedureIndex: GUESS(low)
// IsTargetActivated, SetTargetActivated, IsCurrentActionComplete, SetCurrentActionComplete, Function6e9840: GUESS(low)
// Function6e9860, IsAlert, SetAlert, IsFollower, SetFollower: GUESS(low)
// IsPackageDoneOnce, SetPackageDoneOnce, GetTarget, GetFollowTarget, Function6ea950: GUESS(low)
// Function6ea9c0, SetFollowTarget, SetTarget, IsProcessTimerExpired, Function6ea970: GUESS(low)
// Function6ea9e0, AddTrackedDamage: GUESS(low)
// SetMovementSpeed, ComputeSpeedIndex, a_value, a_actor, a_speedIdx, a_usePreferredSpeed, a_distanceSq, a_shortDistSq, a_longDistSq, a_alarmCombat, a_pureTravel: GUESS(low); the first as in the merged unit that holds it, the second as in the merged skyrim/ai/ActorProcess_7016d0.h
#pragma once

#include <cstdint>

class Actor;
class TESForm;
struct MiddleHighProcessData;

struct RefHandle
{
    explicit RefHandle(std::uint32_t a_value) noexcept : value(a_value) {}
    RefHandle(const RefHandle& other) noexcept : value(other.value) {}
    RefHandle& operator=(const RefHandle&) noexcept = default;

    std::uint32_t value;
};

struct ActorPackage
{
    // currentProcedureIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    std::uint8_t padding00[0x1C];
    std::uint32_t currentProcedureIndex;
    std::uint8_t padding20[0x10];
};
static_assert(sizeof(ActorPackage) == 0x30, "package data size");

class ActorProcess
{
public:
    bool IsIgnoringCombat() const;
    void AdvanceEssentialDownTimer();
    float GetEssentialDownTimer() const;
    void SetEssentialDownTimer(float value);
    void SetCurrentActionComplete(bool value);
    bool IsCurrentActionComplete() const;
    RefHandle GetTarget() const;
    RefHandle GetFollowTarget() const;
    bool IsEscortingPlayer() const;
    void SetTarget(Actor* actor, const RefHandle& value);
    void SetFollowTarget(const RefHandle& value);
    void SetEscortingPlayer(bool value);
    void SetNumberItemsActivate(std::int32_t value);
    bool Function6e9840() const;
    void Function6e9860(bool value);
    void Function6e9890(std::uint64_t value);
    bool IsProcessTimerExpired() const;
    std::int32_t GetCurrentProcedureIndex() const;
    void AdvanceProcedureIndex(std::uint32_t delta);
    bool IsAlert() const;
    void SetAlert(bool value);
    bool IsFollower() const;
    void SetFollower(bool value);
    void Function6ea7e0(std::uint64_t value);
    std::uint64_t Function6ea7f0() const;
    bool IsTargetActivated() const;
    void SetTargetActivated(bool value);
    RefHandle Function6ea950() const;
    RefHandle Function6ea9c0() const;
    bool IsPackageDoneOnce() const;
    void SetPackageDoneOnce(bool value);
    float GetDeathTime() const;
    void SetDeathTime(float value);
    void AddTrackedDamage(const void* source, float damage);
    TESForm* GetEquippedRightHand() const;

    // Sets how the actor walks or runs.
    void SetMovementSpeed(Actor* a_actor, std::uint32_t a_speedIdx, bool a_usePreferredSpeed);  // compared elsewhere: 0x6f5b00

    // Picks the speed for a distance that is still to go.
    std::uint32_t ComputeSpeedIndex(Actor* a_actor, float a_distanceSq, float a_shortDistSq, float a_longDistSq, bool a_alarmCombat, bool a_pureTravel);  // callee at 0x6f59a0

private:
    void Function720440(Actor* actor, const RefHandle& handle);

    // AIProcess::numberItemsActivate, AIProcess::essentialDownTimer, AIProcess::deathTime, AIProcess::trackedDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    // AIProcess::equippedObjects, AIProcess::unk100, AIProcess::followTarget, AIProcess::target, AIProcess::unk128: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    // AIProcess::lowProcessFlags, AIProcess::ignoringCombat, AIProcess::escortingPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    std::uint8_t padding00[8];
    MiddleHighProcessData* middleHigh;
    std::uint8_t padding10[8];
    ActorPackage currentPackage;
    std::uint8_t padding48[0x10];
    std::int32_t numberItemsActivate;
    std::uint8_t padding5C[0x34];
    float essentialDownTimer;
    float deathTime;
    float trackedDamage;
    std::uint8_t padding9C[0x54];
    TESForm* equippedObjects[2];
    std::uint64_t unk100;
    float timerStart;
    float timerDuration;
    RefHandle followTarget;
    RefHandle target;
    RefHandle reference118;
    RefHandle reference11C;
    std::uint8_t padding120[8];
    std::uint64_t unk128;
    std::uint8_t padding130[6];
    std::uint8_t lowProcessFlags;
    std::uint8_t padding137[2];
    bool ignoringCombat;
    std::uint8_t padding13A;
    bool escortingPlayer;
};
