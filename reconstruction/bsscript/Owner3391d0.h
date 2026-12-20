// Source exposure: mixed (pinned image listing and existing tree declarations).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Code origin: original declarations for the Script condition callbacks and their console bindings. Stamped as a twin of matched 0x3340e0 (bsscript/Script_3340e0): source copied, names replaced by placeholders.
// TESObjectREFR: EXE_RTTI; existing tree type, forward declaration only.
// Function3391d0, Owner3391d0: GUESS(low) STANDIN
#pragma once
#include "skyrim_shared/conditions/Script.h"
#include "bsscript/Script_330e90.h"
#include "skyrim_shared/forms/IFormFactory.h"
#include "unmapped/support/FreeFunction_1e2d80.h"

extern const char g_fmt18374e0[];

class Owner3391d0
{
public:
    static bool GetDiseaseConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetClothingValueConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool SameRaceConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool SameSexConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool SameRaceAsPCConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool SameSexAsPCConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetDetectedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetKeywordItemCountConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool WornApparelHasKeywordCountConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetItemHealthPercentConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetGoldConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetFactionRankDifferenceConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetAlarmedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsPleasantConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsCloudyConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsRainingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsSnowingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetWindSpeedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetWeatherPercentConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsCurrentWeatherConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetNoBleedoutRecoveryConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool Function332bd0(TESObjectREFR*, void*, void*, double&);
    static bool Function332e50(TESObjectREFR*, void*, void*, double&);
    static bool Function332f60(TESObjectREFR*, void*, void*, double&);
    static bool Function332ff0(TESObjectREFR*, void*, void*, double&);
    static bool Function333110(TESObjectREFR*, void*, void*, double&);
    static bool GetAttackedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetShouldAttackConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsHostileToActorConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetShouldHelpConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetInSameCellConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsClassConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsSexConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsPlayableRaceConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetPCIsClassConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetPCIsRaceConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetPCInFactionConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsUsedItemConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool Function3391d0(TESObjectREFR*, void*, void*, double&);
    static bool GetFactionRankConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetLevelConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetDeadCountConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetAlertConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsWeaponInListConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsTorchOutConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsShieldOutConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsFacingUpConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsLeftUpConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetKnockStateEnumConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetAttackStateConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetWeaponAnimTypeConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsWeaponSkillTypeConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetCrimeConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsGuardConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool Function335690(TESObjectREFR*, void*, void*, double&);
    static bool Function335710(TESObjectREFR*, void*, void*, double&);
    static bool Function335820(TESObjectREFR*, void*, void*, double&);
    static bool GetTrespassWarningLevelConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsTrespassingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsInMyOwnedCellConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsContinuingPackagePCNearConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetOpenStateConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsCurrentPackageConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetDayOfWeekConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsPCAMurdererConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetLockedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetLockLevelConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsLockBrokenConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetEquippedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsSwimmingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsInListConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetPCExpelledConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetPCFactionMurderConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetPlayerEnemyofFactionConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetPCFactionAttackConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool HasMagicEffectConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsSpellTargetConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetSpellUsageNumberConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool HasEquippedSpellConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsClassDefaultConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetUnconsciousConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetRestrainedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool Function337700(TESObjectREFR*, void*, void*, double&);
    static bool IsTimePassingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsSneakingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsRunningConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsSprintingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetWantBlockingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsBlockingConditionFunction(TESObjectREFR*, void*, void*, double&);
};

