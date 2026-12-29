// Source exposure: mixed (the pinned image listing and its RTTI; community declarations); NativeFunctionBase_a03c00.h, FreeFunction_a23d20.h, FreeFunction_a24ad0.h, FreeFunction_a25500.h, FreeFunction_a25590.h, FreeFunction_a25070.h, Obja24de0.h, FreeFunction_a250e0.h, FreeFunction_a25100.h, FreeFunction_a251d0.h, FreeFunction_a251f0.h, FreeFunction_a25210.h, FreeFunction_a25230.h, FreeFunction_a25250.h, FreeFunction_a25270.h, FreeFunction_a252a0.h, FreeFunction_a252c0.h, FreeFunction_a255f0.h, FreeFunction_a2ad40.h, FreeFunction_a2ad70.h, FreeFunction_a2adb0.h: labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: RegisterGameNatives is written from the pinned image listing, on the community declarations named in the header and the shared header of the script-command lists; adapted from this project's files: the static dispatchers of NativeFunction0 (bsscript/NativeFunction0_a2b320.h), Functiona252a0 (unmapped/wrappers/FreeFunction_a252a0.cpp) and Functiona252c0 (unmapped/wrappers/FreeFunction_a252c0.cpp).
// 0xa25a70 RegisterGameNatives
// CI hash: 0xa25a70 ?RegisterGameNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the static dispatchers of NativeFunction0, Functiona252a0 and Functiona252c0 in FreeFunction_a25a70.h, from the files named above; RegisterGameNatives is not adapted.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a25a70.h"

// Binds 86 native functions and lets 2 of them run from tasklets.
void RegisterGameNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    NativeMemoryContext context(kNativeRegistrationContext);
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, std::int32_t>(kAddAchievementName_184ebf8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameAddAchievement_a23dd0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, std::int32_t>(kAddPerkPointsName_19a1358, kGameScriptName_19a1350, reinterpret_cast<void*>(GameAddPerkPoints_a23e50), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<BSScript::StaticFunctionTag, void, const BSFixedString&, float>(kAdvanceSkillName_19a1368, kGameScriptName_19a1350, reinterpret_cast<void*>(papyrus__Game_AdvanceSkill), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction10<BSScript::StaticFunctionTag, bool, TESObjectREFR*, const BSFixedString&, TESObjectREFR*, const BSFixedString&, float, float, float, float, float, float>(kAddHavokBallAndSocketConstraintName_19a1378, kGameScriptName_19a1350, reinterpret_cast<void*>(GameAddHavokBallAndSocketConstraint_a237c0), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction4<BSScript::StaticFunctionTag, bool, TESObjectREFR*, const BSFixedString&, TESObjectREFR*, const BSFixedString&>(kRemoveHavokConstraintsName_19a1398, kGameScriptName_19a1350, reinterpret_cast<void*>(GameRemoveHavokConstraints_a23a70), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, std::uint32_t, std::uint32_t>(kCalculateFavorCostName_19a13b0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameCalculateFavorCost_a23e90), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kClearTempEffectsName_19a13c8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameClearTempEffects_a2acf0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kClearPrisonName_19a13e0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameClearPrison_a2ace0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction9<BSScript::StaticFunctionTag, void, bool, bool, bool, bool, bool, bool, bool, bool, std::uint32_t>(kDisablePlayerControlsName_184d348, kGameScriptName_19a1350, reinterpret_cast<void*>(GameDisablePlayerControls_a23ee0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction9<BSScript::StaticFunctionTag, void, bool, bool, bool, bool, bool, bool, bool, bool, std::uint32_t>(kEnablePlayerControlsName_184d2b0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameEnablePlayerControls_a23fc0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, bool>(kEnableFastTravelName_184e640, kGameScriptName_19a1350, reinterpret_cast<void*>(GameEnableFastTravel_a2ad00), a_vm));
    a_vm->BindNativeMethod(new NativeFunction4<BSScript::StaticFunctionTag, void, bool, bool, float, float>(kFadeOutGameName_19a13f0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameFadeOutGame_a24070), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, TESObjectREFR*>(kFastTravelName_184d0e0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameFastTravel_a240a0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction5<BSScript::StaticFunctionTag, TESObjectREFR*, TESForm*, float, float, float, float>(kFindClosestReferenceOfTypeName_19a1400, kGameScriptName_19a1350, reinterpret_cast<void*>(GameFindClosestReferenceOfType_a241a0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction5<BSScript::StaticFunctionTag, TESObjectREFR*, BGSListForm*, float, float, float, float>(kFindClosestReferenceOfAnyTypeInListName_19a1420, kGameScriptName_19a1350, reinterpret_cast<void*>(GameFindClosestReferenceOfAnyTypeInList_a242c0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction5<BSScript::StaticFunctionTag, TESObjectREFR*, TESForm*, float, float, float, float>(kFindRandomReferenceOfTypeName_19a1448, kGameScriptName_19a1350, reinterpret_cast<void*>(GameFindRandomReferenceOfType_a24450), a_vm));
    a_vm->BindNativeMethod(new NativeFunction5<BSScript::StaticFunctionTag, TESObjectREFR*, BGSListForm*, float, float, float, float>(kFindRandomReferenceOfAnyTypeInListName_19a1468, kGameScriptName_19a1350, reinterpret_cast<void*>(GameFindRandomReferenceOfAnyTypeInList_a24570), a_vm));
    a_vm->BindNativeMethod(new NativeFunction4<BSScript::StaticFunctionTag, Actor*, float, float, float, float>(kFindClosestActorName_19a1490, kGameScriptName_19a1350, reinterpret_cast<void*>(GameFindClosestActor_a24700), a_vm));
    a_vm->BindNativeMethod(new NativeFunction4<BSScript::StaticFunctionTag, Actor*, float, float, float, float>(kFindRandomActorName_19a14a8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameFindRandomActor_a247a0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kForceThirdPersonName_19a14b8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameForceThirdPerson_a2ad30), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kForceFirstPersonName_19a14d0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameForceFirstPerson_a2ad20), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, bool>(kShowFirstPersonGeometryName_19a14e8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameShowFirstPersonGeometry_a24940), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, TESForm*, std::uint32_t>(kGetFormName_19a1500, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona2ad40), a_vm));
    a_vm->SetCallableFromTasklets2(kGameScriptName_19a1350, kGetFormName_19a1500, true);
    a_vm->BindNativeMethod(new NativeFunction2<BSScript::StaticFunctionTag, TESForm*, std::uint32_t, const BSFixedString&>(kGetFormFromFileName_19a1508, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetFormFromFile_a24a10), a_vm));
    a_vm->SetCallableFromTasklets2(kGameScriptName_19a1350, kGetFormFromFileName_19a1508, true);
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, float, const BSFixedString&>(kGetGameSettingFloatName_19a1518, kGameScriptName_19a1350, reinterpret_cast<void*>(GetGameSettingFloat), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, std::int32_t, const BSFixedString&>(kGetGameSettingIntName_19a1530, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetGameSettingInt_a24ba0), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction1<BSScript::StaticFunctionTag, const BSFixedString&, const BSFixedString&>(kGetGameSettingStringName_19a1548, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetGameSettingString_a24c80), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, Actor*>(kGetPlayerName_19a1560, kGameScriptName_19a1350, reinterpret_cast<void*>(Obja24de0::Functiona24de0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, TESObjectREFR*>(kGetPlayerGrabbedRefName_184fbd8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetPlayerGrabbedRef_a24df0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, Actor*>(kGetPlayersLastRiddenHorseName_19a1570, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetPlayersLastRiddenHorse_a24e70), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, float>(kGetSunPositionXName_19a1590, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetSunPositionX_a24ef0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, float>(kGetSunPositionYName_19a15a0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetSunPositionY_a24f70), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, float>(kGetSunPositionZName_19a15b0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetSunPositionZ_a24ff0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, float>(kGetRealHoursPassedName_18514c0, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona25070), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, const BSFixedString&>(kIncrementSkillName_19a15c0, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona250e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<BSScript::StaticFunctionTag, void, const BSFixedString&, std::uint32_t>(kIncrementSkillByName_19a15d0, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona25100), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<BSScript::StaticFunctionTag, void, const BSFixedString&, std::int32_t>(kIncrementStatName_19a15e8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameIncrementStat_a25120), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsActivateControlsEnabledName_19a15f8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameIsActivateControlsEnabled_a2ad60), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsCamSwitchControlsEnabledName_19a1618, kGameScriptName_19a1350, reinterpret_cast<void*>(GameIsCamSwitchControlsEnabled_a251b0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsFastTravelControlsEnabledName_19a1638, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona251d0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsFastTravelEnabledName_19a1658, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona251f0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsFightingControlsEnabledName_19a1670, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona25210), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsJournalControlsEnabledName_19a1690, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona2ad70), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsLookingControlsEnabledName_19a16b0, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona25230), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsMenuControlsEnabledName_19a16d0, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona25250), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsMovementControlsEnabledName_19a16e8, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona25270), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsPlayerSungazingName_19a1708, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona252a0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kIsSneakingControlsEnabledName_19a1720, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona252c0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, bool, TESWordOfPower*>(kIsWordUnlockedName_19a1740, kGameScriptName_19a1350, reinterpret_cast<void*>(GameIsWordUnlocked_a25940), a_vm));
    a_vm->BindNativeMethod(new NativeFunction5<BSScript::StaticFunctionTag, void, const BSFixedString&, bool, bool, bool, bool>(kPlayBinkName_184e688, kGameScriptName_19a1350, reinterpret_cast<void*>(GamePlayBink_a252e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kPrecacheCharGenName_19a1750, kGameScriptName_19a1350, reinterpret_cast<void*>(GamePrecacheCharGen_a2ad80), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kPrecacheCharGenClearName_19a1760, kGameScriptName_19a1350, reinterpret_cast<void*>(GamePrecacheCharGenClear_a2ad90), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, std::int32_t, const BSFixedString&>(kQueryStatName_19a1778, kGameScriptName_19a1350, reinterpret_cast<void*>(GameQueryStat_a25360), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kQuitToMainMenuName_1988b90, kGameScriptName_19a1350, reinterpret_cast<void*>(GameQuitToMainMenu_a253e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kRequestAutosaveName_19a1788, kGameScriptName_19a1350, reinterpret_cast<void*>(GameRequestAutosave_a25460), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, const BSFixedString&>(kRequestModelName_19a1798, kGameScriptName_19a1350, reinterpret_cast<void*>(GameRequestModel_a25480), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kRequestSaveName_19a17a8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameRequestSave_a254e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kSendWereWolfTransformationName_19a17b8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSendWereWolfTransformation_a2ada0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kServeTimeName_184ff38, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona2adb0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, bool>(kSetBeastFormName_19a17d8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSetBeastForm_a25610), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, Actor*>(kSetCameraTargetName_19a17e8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSetCameraTarget_a2ade0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, bool>(kSetHudCartModeName_19a17f8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSetHudCartMode_a25650), a_vm));
    a_vm->BindNativeMethod(new NativeFunction3<BSScript::StaticFunctionTag, void, bool, bool, bool>(kSetInChargenName_184a678, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSetInChargen_a2adf0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, bool>(kSetPlayerAIDrivenName_184f9e0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSetPlayerAIDriven_a2ae50), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, bool>(kSetPlayerReportCrimeName_19a1808, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSetPlayerReportCrime_a2ae60), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, float>(kSetSittingRotationName_19a1820, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSetSittingRotation_a25670), a_vm));
    a_vm->BindNativeMethod(new NativeFunction3<BSScript::StaticFunctionTag, void, TESObjectREFR*, float, float>(kShakeCameraName_19a1838, kGameScriptName_19a1350, reinterpret_cast<void*>(shakeCamera), a_vm));
    a_vm->BindNativeMethod(new NativeFunction3<BSScript::StaticFunctionTag, void, float, float, float>(kShakeControllerName_19a1848, kGameScriptName_19a1350, reinterpret_cast<void*>(shakeController), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kShowTitleSequenceMenuName_19a1858, kGameScriptName_19a1350, reinterpret_cast<void*>(GameShowTitleSequenceMenu_a2ae90), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kHideTitleSequenceMenuName_19a1870, kGameScriptName_19a1350, reinterpret_cast<void*>(GameHideTitleSequenceMenu_a2ad50), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, const BSFixedString&>(kStartTitleSequenceName_19a1888, kGameScriptName_19a1350, reinterpret_cast<void*>(GameStartTitleSequence_a2aeb0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, bool>(kSetAllowFlyingMountLandingRequestsName_19a18a0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSetAllowFlyingMountLandingRequests_a2add0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, TESImageSpaceModifier*>(kSetSunGazeImageSpaceModifierName_19a18c8, kGameScriptName_19a1350, reinterpret_cast<void*>(Functiona255f0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kShowRaceMenuName_184de48, kGameScriptName_19a1350, reinterpret_cast<void*>(GameShowRaceMenu_a2ae80), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, void>(kShowLimitedRaceMenuName_19a18e8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameShowLimitedRaceMenu_a2ae70), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, Actor*>(kShowTrainingMenuName_19a1900, kGameScriptName_19a1350, reinterpret_cast<void*>(GameShowTrainingMenu_a2aea0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, TESWordOfPower*>(kTeachWordName_1850758, kGameScriptName_19a1350, reinterpret_cast<void*>(GameTeachWord_a25690), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, std::uint32_t>(kTriggerScreenBloodName_18501a0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameTriggerScreenBlood_a2aec0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, TESWordOfPower*>(kUnlockWordName_1850748, kGameScriptName_19a1350, reinterpret_cast<void*>(GameUnlockWord_a257e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kUsingGamepadName_19a1918, kGameScriptName_19a1350, reinterpret_cast<void*>(GameUsingGamepad_a2aee0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, bool, std::uint32_t>(kIsAmiiboSupportedName_19a1928, kGameScriptName_19a1350, reinterpret_cast<void*>(GameIsAmiiboSupported_a25980), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, const BSFixedString&, std::uint32_t>(kGetLocalizedNameForAmiiboName_19a1940, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetLocalizedNameForAmiibo_a25990), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, std::int32_t, std::uint32_t>(kGetSecondsSinceLastAmiiboUsageName_19a1960, kGameScriptName_19a1350, reinterpret_cast<void*>(GameGetSecondsSinceLastAmiiboUsage_a25a50), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<BSScript::StaticFunctionTag, void, std::uint32_t>(kSaveSuccessfulAmiiboUsageName_19a1980, kGameScriptName_19a1350, reinterpret_cast<void*>(GameSaveSuccessfulAmiiboUsage_a25a60), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kStartNFCDetectionName_19a19a0, kGameScriptName_19a1350, reinterpret_cast<void*>(GameStartNFCDetection_a25a30), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<BSScript::StaticFunctionTag, bool>(kStopNFCDetectionName_19a19b8, kGameScriptName_19a1350, reinterpret_cast<void*>(GameStopNFCDetection_a25a40), a_vm));
}
