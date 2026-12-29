// Source exposure: mixed (the pinned image listing and its RTTI; community declarations); NativeFunctionBase_a03c00.h, FreeFunction_a23d20.h, FreeFunction_a24ad0.h, FreeFunction_a25500.h, FreeFunction_a25590.h, FreeFunction_a25070.h, Obja24de0.h, FreeFunction_a250e0.h, FreeFunction_a25100.h, FreeFunction_a251d0.h, FreeFunction_a251f0.h, FreeFunction_a25210.h, FreeFunction_a25230.h, FreeFunction_a25250.h, FreeFunction_a25270.h, FreeFunction_a252a0.h, FreeFunction_a252c0.h, FreeFunction_a255f0.h, FreeFunction_a2ad40.h, FreeFunction_a2ad70.h, FreeFunction_a2adb0.h: labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: RegisterGameNatives is written from the pinned image listing, on the community declarations named in the header and the shared header of the script-command lists; adapted from this project's files: the static dispatchers of NativeFunction0 (bsscript/NativeFunction0_a2b320.h), Functiona252a0 (unmapped/wrappers/FreeFunction_a252a0.cpp) and Functiona252c0 (unmapped/wrappers/FreeFunction_a252c0.cpp).
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bsscript/IVirtualMachine.h
// Actor, BGSListForm, BSScript, BSScript::StaticFunctionTag, StaticFunctionTag, NativeFunction0, NativeFunction1, NativeFunction2, NativeFunction3, NativeFunction4, NativeFunction5, NativeFunction9, NativeLatentFunction1, NativeLatentFunction10, NativeLatentFunction4, TESForm, TESImageSpaceModifier, TESObjectREFR, TESWordOfPower, kNativeRegistrationContext, NativeMemoryContext, MarshallAndDispatch, Stub, callback, a_baseValue, a_stackID, a_resultValue, a_frame, papyrus__Game_AdvanceSkill, shakeCamera: from unmapped/support/NativeFunctionBase_a03c00.h, skyrim/papyrus/FreeFunction_a23d20.h, skyrim/papyrus/FreeFunction_a25500.h, labelled there
// GetGameSettingFloat, shakeController, Functiona25070, Obja24de0, Obja24de0::Functiona24de0, Functiona24de0: from skyrim/papyrus/FreeFunction_a24ad0.h, skyrim/papyrus/FreeFunction_a25590.h, unmapped/support/FreeFunction_a25070.h, unmapped/support/Obja24de0.h, labelled there
// Functiona250e0, Functiona25100, Functiona251d0, Functiona251f0, Functiona25210, Functiona25230, Functiona25250, Functiona25270, Functiona252a0, Functiona252c0, Functiona255f0, Functiona2ad40, Functiona2ad70, Functiona2adb0, flagsbed, g_hosta252a0, flags120, g_hosta252c0: from unmapped/wrappers/FreeFunction_a250e0.h, unmapped/wrappers/FreeFunction_a25100.h, unmapped/wrappers/FreeFunction_a251d0.h, unmapped/wrappers/FreeFunction_a251f0.h, unmapped/wrappers/FreeFunction_a25210.h, unmapped/wrappers/FreeFunction_a25230.h, unmapped/wrappers/FreeFunction_a25250.h, unmapped/wrappers/FreeFunction_a25270.h, unmapped/wrappers/FreeFunction_a252a0.h, unmapped/wrappers/FreeFunction_a252c0.h, unmapped/wrappers/FreeFunction_a255f0.h, unmapped/wrappers/FreeFunction_a2ad40.h, unmapped/wrappers/FreeFunction_a2ad70.h, unmapped/wrappers/FreeFunction_a2adb0.h, labelled there
// Variable, Stack, StackFrame, parent, GetPageForFrame, PackObject: from bsscript/NativeFunctionBase.h, bsscript/IVirtualMachine.h, bsscript/NativeFunctionValues.h, labelled there
// context: GUESS(low); the local of the registration
// stack, stub, value, result: GUESS(low); names as in bsscript/NativeFunction0_a2b320.h
// RegisterGameNatives, a_vm, kAddAchievementName_184ebf8, kGameScriptName_19a1350, kAddPerkPointsName_19a1358, kAdvanceSkillName_19a1368, kAddHavokBallAndSocketConstraintName_19a1378, kRemoveHavokConstraintsName_19a1398, kCalculateFavorCostName_19a13b0, kClearTempEffectsName_19a13c8, kClearPrisonName_19a13e0, kDisablePlayerControlsName_184d348, kEnablePlayerControlsName_184d2b0, kEnableFastTravelName_184e640, kFadeOutGameName_19a13f0, kFastTravelName_184d0e0, kFindClosestReferenceOfTypeName_19a1400, kFindClosestReferenceOfAnyTypeInListName_19a1420, kFindRandomReferenceOfTypeName_19a1448, kFindRandomReferenceOfAnyTypeInListName_19a1468, kFindClosestActorName_19a1490, kFindRandomActorName_19a14a8, kForceThirdPersonName_19a14b8, kForceFirstPersonName_19a14d0, kShowFirstPersonGeometryName_19a14e8, kGetFormName_19a1500, kGetFormFromFileName_19a1508, kGetGameSettingFloatName_19a1518, kGetGameSettingIntName_19a1530, kGetGameSettingStringName_19a1548, kGetPlayerName_19a1560, kGetPlayerGrabbedRefName_184fbd8, kGetPlayersLastRiddenHorseName_19a1570, kGetSunPositionXName_19a1590, kGetSunPositionYName_19a15a0, kGetSunPositionZName_19a15b0, kGetRealHoursPassedName_18514c0, kIncrementSkillName_19a15c0, kIncrementSkillByName_19a15d0, kIncrementStatName_19a15e8, kIsActivateControlsEnabledName_19a15f8, kIsCamSwitchControlsEnabledName_19a1618, kIsFastTravelControlsEnabledName_19a1638, kIsFastTravelEnabledName_19a1658, kIsFightingControlsEnabledName_19a1670, kIsJournalControlsEnabledName_19a1690, kIsLookingControlsEnabledName_19a16b0, kIsMenuControlsEnabledName_19a16d0, kIsMovementControlsEnabledName_19a16e8, kIsPlayerSungazingName_19a1708, kIsSneakingControlsEnabledName_19a1720, kIsWordUnlockedName_19a1740, kPlayBinkName_184e688, kPrecacheCharGenName_19a1750, kPrecacheCharGenClearName_19a1760, kQueryStatName_19a1778, kQuitToMainMenuName_1988b90, kRequestAutosaveName_19a1788, kRequestModelName_19a1798, kRequestSaveName_19a17a8, kSendWereWolfTransformationName_19a17b8, kServeTimeName_184ff38, kSetBeastFormName_19a17d8, kSetCameraTargetName_19a17e8, kSetHudCartModeName_19a17f8, kSetInChargenName_184a678, kSetPlayerAIDrivenName_184f9e0, kSetPlayerReportCrimeName_19a1808, kSetSittingRotationName_19a1820, kShakeCameraName_19a1838, kShakeControllerName_19a1848, kShowTitleSequenceMenuName_19a1858, kHideTitleSequenceMenuName_19a1870, kStartTitleSequenceName_19a1888, kSetAllowFlyingMountLandingRequestsName_19a18a0, kSetSunGazeImageSpaceModifierName_19a18c8, kShowRaceMenuName_184de48, kShowLimitedRaceMenuName_19a18e8, kShowTrainingMenuName_19a1900, kTeachWordName_1850758, kTriggerScreenBloodName_18501a0, kUnlockWordName_1850748, kUsingGamepadName_19a1918, kIsAmiiboSupportedName_19a1928, kGetLocalizedNameForAmiiboName_19a1940, kGetSecondsSinceLastAmiiboUsageName_19a1960, kSaveSuccessfulAmiiboUsageName_19a1980, kStartNFCDetectionName_19a19a0, kStopNFCDetectionName_19a19b8: GUESS(low); after the script class and function names the registration passes
// GameAddAchievement_a23dd0, GameAddPerkPoints_a23e50, GameAddHavokBallAndSocketConstraint_a237c0, GameRemoveHavokConstraints_a23a70, GameCalculateFavorCost_a23e90, GameClearTempEffects_a2acf0, GameClearPrison_a2ace0, GameDisablePlayerControls_a23ee0, GameEnablePlayerControls_a23fc0, GameEnableFastTravel_a2ad00, GameFadeOutGame_a24070, GameFastTravel_a240a0, GameFindClosestReferenceOfType_a241a0, GameFindClosestReferenceOfAnyTypeInList_a242c0, GameFindRandomReferenceOfType_a24450, GameFindRandomReferenceOfAnyTypeInList_a24570, GameFindClosestActor_a24700, GameFindRandomActor_a247a0, GameForceThirdPerson_a2ad30, GameForceFirstPerson_a2ad20, GameShowFirstPersonGeometry_a24940, GameGetFormFromFile_a24a10, GameGetGameSettingInt_a24ba0, GameGetGameSettingString_a24c80, GameGetPlayerGrabbedRef_a24df0, GameGetPlayersLastRiddenHorse_a24e70, GameGetSunPositionX_a24ef0, GameGetSunPositionY_a24f70, GameGetSunPositionZ_a24ff0, GameIncrementStat_a25120, GameIsActivateControlsEnabled_a2ad60, GameIsCamSwitchControlsEnabled_a251b0, GameIsWordUnlocked_a25940, GamePlayBink_a252e0, GamePrecacheCharGen_a2ad80, GamePrecacheCharGenClear_a2ad90, GameQueryStat_a25360, GameQuitToMainMenu_a253e0, GameRequestAutosave_a25460, GameRequestModel_a25480, GameRequestSave_a254e0, GameSendWereWolfTransformation_a2ada0, GameSetBeastForm_a25610, GameSetCameraTarget_a2ade0, GameSetHudCartMode_a25650, GameSetInChargen_a2adf0, GameSetPlayerAIDriven_a2ae50, GameSetPlayerReportCrime_a2ae60, GameSetSittingRotation_a25670, GameShowTitleSequenceMenu_a2ae90, GameHideTitleSequenceMenu_a2ad50, GameStartTitleSequence_a2aeb0, GameSetAllowFlyingMountLandingRequests_a2add0, GameShowRaceMenu_a2ae80, GameShowLimitedRaceMenu_a2ae70, GameShowTrainingMenu_a2aea0, GameTeachWord_a25690, GameTriggerScreenBlood_a2aec0, GameUnlockWord_a257e0, GameUsingGamepad_a2aee0, GameIsAmiiboSupported_a25980, GameGetLocalizedNameForAmiibo_a25990, GameGetSecondsSinceLastAmiiboUsage_a25a50, GameSaveSuccessfulAmiiboUsage_a25a60, GameStartNFCDetection_a25a30, GameStopNFCDetection_a25a40: GUESS(low); after the script class and function name each is registered under
#pragma once

#include <cstdint>

#include "unmapped/support/NativeFunctionBase_a03c00.h"
#include "skyrim/papyrus/FreeFunction_a23d20.h"
#include "skyrim/papyrus/FreeFunction_a24ad0.h"
#include "skyrim/papyrus/FreeFunction_a25500.h"
#include "skyrim/papyrus/FreeFunction_a25590.h"
#include "unmapped/support/FreeFunction_a25070.h"
#include "unmapped/support/Obja24de0.h"
#include "unmapped/wrappers/FreeFunction_a250e0.h"
#include "unmapped/wrappers/FreeFunction_a25100.h"
#include "unmapped/wrappers/FreeFunction_a251d0.h"
#include "unmapped/wrappers/FreeFunction_a251f0.h"
#include "unmapped/wrappers/FreeFunction_a25210.h"
#include "unmapped/wrappers/FreeFunction_a25230.h"
#include "unmapped/wrappers/FreeFunction_a25250.h"
#include "unmapped/wrappers/FreeFunction_a25270.h"
#include "unmapped/wrappers/FreeFunction_a252a0.h"
#include "unmapped/wrappers/FreeFunction_a252c0.h"
#include "unmapped/wrappers/FreeFunction_a255f0.h"
#include "unmapped/wrappers/FreeFunction_a2ad40.h"
#include "unmapped/wrappers/FreeFunction_a2ad70.h"
#include "unmapped/wrappers/FreeFunction_a2adb0.h"

// The names scripts know the class and its functions by.
extern const char kAddAchievementName_184ebf8[];
extern const char kGameScriptName_19a1350[];
extern const char kAddPerkPointsName_19a1358[];
extern const char kAdvanceSkillName_19a1368[];
extern const char kAddHavokBallAndSocketConstraintName_19a1378[];
extern const char kRemoveHavokConstraintsName_19a1398[];
extern const char kCalculateFavorCostName_19a13b0[];
extern const char kClearTempEffectsName_19a13c8[];
extern const char kClearPrisonName_19a13e0[];
extern const char kDisablePlayerControlsName_184d348[];
extern const char kEnablePlayerControlsName_184d2b0[];
extern const char kEnableFastTravelName_184e640[];
extern const char kFadeOutGameName_19a13f0[];
extern const char kFastTravelName_184d0e0[];
extern const char kFindClosestReferenceOfTypeName_19a1400[];
extern const char kFindClosestReferenceOfAnyTypeInListName_19a1420[];
extern const char kFindRandomReferenceOfTypeName_19a1448[];
extern const char kFindRandomReferenceOfAnyTypeInListName_19a1468[];
extern const char kFindClosestActorName_19a1490[];
extern const char kFindRandomActorName_19a14a8[];
extern const char kForceThirdPersonName_19a14b8[];
extern const char kForceFirstPersonName_19a14d0[];
extern const char kShowFirstPersonGeometryName_19a14e8[];
extern const char kGetFormName_19a1500[];
extern const char kGetFormFromFileName_19a1508[];
extern const char kGetGameSettingFloatName_19a1518[];
extern const char kGetGameSettingIntName_19a1530[];
extern const char kGetGameSettingStringName_19a1548[];
extern const char kGetPlayerName_19a1560[];
extern const char kGetPlayerGrabbedRefName_184fbd8[];
extern const char kGetPlayersLastRiddenHorseName_19a1570[];
extern const char kGetSunPositionXName_19a1590[];
extern const char kGetSunPositionYName_19a15a0[];
extern const char kGetSunPositionZName_19a15b0[];
extern const char kGetRealHoursPassedName_18514c0[];
extern const char kIncrementSkillName_19a15c0[];
extern const char kIncrementSkillByName_19a15d0[];
extern const char kIncrementStatName_19a15e8[];
extern const char kIsActivateControlsEnabledName_19a15f8[];
extern const char kIsCamSwitchControlsEnabledName_19a1618[];
extern const char kIsFastTravelControlsEnabledName_19a1638[];
extern const char kIsFastTravelEnabledName_19a1658[];
extern const char kIsFightingControlsEnabledName_19a1670[];
extern const char kIsJournalControlsEnabledName_19a1690[];
extern const char kIsLookingControlsEnabledName_19a16b0[];
extern const char kIsMenuControlsEnabledName_19a16d0[];
extern const char kIsMovementControlsEnabledName_19a16e8[];
extern const char kIsPlayerSungazingName_19a1708[];
extern const char kIsSneakingControlsEnabledName_19a1720[];
extern const char kIsWordUnlockedName_19a1740[];
extern const char kPlayBinkName_184e688[];
extern const char kPrecacheCharGenName_19a1750[];
extern const char kPrecacheCharGenClearName_19a1760[];
extern const char kQueryStatName_19a1778[];
extern const char kQuitToMainMenuName_1988b90[];
extern const char kRequestAutosaveName_19a1788[];
extern const char kRequestModelName_19a1798[];
extern const char kRequestSaveName_19a17a8[];
extern const char kSendWereWolfTransformationName_19a17b8[];
extern const char kServeTimeName_184ff38[];
extern const char kSetBeastFormName_19a17d8[];
extern const char kSetCameraTargetName_19a17e8[];
extern const char kSetHudCartModeName_19a17f8[];
extern const char kSetInChargenName_184a678[];
extern const char kSetPlayerAIDrivenName_184f9e0[];
extern const char kSetPlayerReportCrimeName_19a1808[];
extern const char kSetSittingRotationName_19a1820[];
extern const char kShakeCameraName_19a1838[];
extern const char kShakeControllerName_19a1848[];
extern const char kShowTitleSequenceMenuName_19a1858[];
extern const char kHideTitleSequenceMenuName_19a1870[];
extern const char kStartTitleSequenceName_19a1888[];
extern const char kSetAllowFlyingMountLandingRequestsName_19a18a0[];
extern const char kSetSunGazeImageSpaceModifierName_19a18c8[];
extern const char kShowRaceMenuName_184de48[];
extern const char kShowLimitedRaceMenuName_19a18e8[];
extern const char kShowTrainingMenuName_19a1900[];
extern const char kTeachWordName_1850758[];
extern const char kTriggerScreenBloodName_18501a0[];
extern const char kUnlockWordName_1850748[];
extern const char kUsingGamepadName_19a1918[];
extern const char kIsAmiiboSupportedName_19a1928[];
extern const char kGetLocalizedNameForAmiiboName_19a1940[];
extern const char kGetSecondsSinceLastAmiiboUsageName_19a1960[];
extern const char kSaveSuccessfulAmiiboUsageName_19a1980[];
extern const char kStartNFCDetectionName_19a19a0[];
extern const char kStopNFCDetectionName_19a19b8[];

// The natives behind the script functions, declared only and without their parameters; many have units of their own.
void GameAddAchievement_a23dd0();
void GameAddPerkPoints_a23e50();
void GameAddHavokBallAndSocketConstraint_a237c0();
void GameRemoveHavokConstraints_a23a70();
void GameCalculateFavorCost_a23e90();
void GameClearTempEffects_a2acf0();
void GameClearPrison_a2ace0();
void GameDisablePlayerControls_a23ee0();
void GameEnablePlayerControls_a23fc0();
void GameEnableFastTravel_a2ad00();
void GameFadeOutGame_a24070();
void GameFastTravel_a240a0();
void GameFindClosestReferenceOfType_a241a0();
void GameFindClosestReferenceOfAnyTypeInList_a242c0();
void GameFindRandomReferenceOfType_a24450();
void GameFindRandomReferenceOfAnyTypeInList_a24570();
void GameFindClosestActor_a24700();
void GameFindRandomActor_a247a0();
void GameForceThirdPerson_a2ad30();
void GameForceFirstPerson_a2ad20();
void GameShowFirstPersonGeometry_a24940();
void GameGetFormFromFile_a24a10();
void GameGetGameSettingInt_a24ba0();
void GameGetGameSettingString_a24c80();
void GameGetPlayerGrabbedRef_a24df0();
void GameGetPlayersLastRiddenHorse_a24e70();
void GameGetSunPositionX_a24ef0();
void GameGetSunPositionY_a24f70();
void GameGetSunPositionZ_a24ff0();
void GameIncrementStat_a25120();
void GameIsActivateControlsEnabled_a2ad60();
void GameIsCamSwitchControlsEnabled_a251b0();
void GameIsWordUnlocked_a25940();
void GamePlayBink_a252e0();
void GamePrecacheCharGen_a2ad80();
void GamePrecacheCharGenClear_a2ad90();
void GameQueryStat_a25360();
void GameQuitToMainMenu_a253e0();
void GameRequestAutosave_a25460();
void GameRequestModel_a25480();
void GameRequestSave_a254e0();
void GameSendWereWolfTransformation_a2ada0();
void GameSetBeastForm_a25610();
void GameSetCameraTarget_a2ade0();
void GameSetHudCartMode_a25650();
void GameSetInChargen_a2adf0();
void GameSetPlayerAIDriven_a2ae50();
void GameSetPlayerReportCrime_a2ae60();
void GameSetSittingRotation_a25670();
void GameShowTitleSequenceMenu_a2ae90();
void GameHideTitleSequenceMenu_a2ad50();
void GameStartTitleSequence_a2aeb0();
void GameSetAllowFlyingMountLandingRequests_a2add0();
void GameShowRaceMenu_a2ae80();
void GameShowLimitedRaceMenu_a2ae70();
void GameShowTrainingMenu_a2aea0();
void GameTeachWord_a25690();
void GameTriggerScreenBlood_a2aec0();
void GameUnlockWord_a257e0();
void GameUsingGamepad_a2aee0();
void GameIsAmiiboSupported_a25980();
void GameGetLocalizedNameForAmiibo_a25990();
void GameGetSecondsSinceLastAmiiboUsage_a25a50();
void GameSaveSuccessfulAmiiboUsage_a25a60();
void GameStartNFCDetection_a25a30();
void GameStopNFCDetection_a25a40();

namespace BSScript
{
    // The dispatchers of the static functions without parameters. A static function is called on no object: its callback gets a null tag, and the call cannot fail for want of an object.
    // The class tables of the functions that 0xa25a70 makes hold them. Each is compared in a unit of its own: bsscript/NativeFunction0_a21930.cpp (no result),
    // unmapped/support/BSScript__NativeFunction0_BSScript__StaticFunctionTag_bool__a21a30.cpp (a truth value), bsscript/NativeFunction0_a2b280.cpp (a number),
    // bsscript/NativeFunction0_a2b320.cpp (an actor) and bsscript/NativeFunction0_a2b3a0.cpp (a reference).

    // Runs a static function that returns nothing; the script gets no value. Only declared here.
    template <>
    bool NativeFunction0<StaticFunctionTag, void>::MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const;  // external: 0xa21930

    // Runs a static function that returns a truth value and hands the value to the script.
    template <>
    inline bool NativeFunction0<StaticFunctionTag, bool>::MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const
    {
        const Stack* stack = a_frame.parent;
        stack->GetPageForFrame(&a_frame);
        Stub stub = reinterpret_cast<Stub>(callback);
        bool value = stub(&a_vm, a_stackID, nullptr);
        Variable result = PackObject(value, a_vm);
        a_resultValue = result;
        return true;
    }

    // Runs a static function that returns a number and hands the value to the script.
    template <>
    inline bool NativeFunction0<StaticFunctionTag, float>::MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const
    {
        const Stack* stack = a_frame.parent;
        stack->GetPageForFrame(&a_frame);
        Stub stub = reinterpret_cast<Stub>(callback);
        float value = stub(&a_vm, a_stackID, nullptr);
        Variable result = PackObject(value, a_vm);
        a_resultValue = result;
        return true;
    }

    // Runs a static function that returns an actor and hands the value to the script.
    template <>
    inline bool NativeFunction0<StaticFunctionTag, Actor*>::MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const
    {
        const Stack* stack = a_frame.parent;
        stack->GetPageForFrame(&a_frame);
        Stub stub = reinterpret_cast<Stub>(callback);
        Actor* value = stub(&a_vm, a_stackID, nullptr);
        Variable result = PackObject(value, a_vm);
        a_resultValue = result;
        return true;
    }

    // Runs a static function that returns a reference and hands the value to the script.
    template <>
    inline bool NativeFunction0<StaticFunctionTag, TESObjectREFR*>::MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const
    {
        const Stack* stack = a_frame.parent;
        stack->GetPageForFrame(&a_frame);
        Stub stub = reinterpret_cast<Stub>(callback);
        TESObjectREFR* value = stub(&a_vm, a_stackID, nullptr);
        Variable result = PackObject(value, a_vm);
        a_resultValue = result;
        return true;
    }
}

// Two small natives of the same script class that the registration, 0xa25a70, binds. Each is compared in a unit of its own; the bodies repeat those units.

// Guess, from its script name IsPlayerSungazing: whether the player looks into the sun. Its user here is 0xa25a70; it is compared in its own unit.
inline bool Functiona252a0()
{
    return ((g_hosta252a0->flagsbed >> 1u) & 1u) != 0;
}

// Guess, from its script name IsSneakingControlsEnabled: whether the player may sneak. Its user here is 0xa25a70; it is compared in its own unit.
inline bool Functiona252c0()
{
    return ((g_hosta252c0->flags120 >> 7u) & 1u) != 0;
}

// Gives the script machine the native functions of the game script class.
void RegisterGameNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa25a70
