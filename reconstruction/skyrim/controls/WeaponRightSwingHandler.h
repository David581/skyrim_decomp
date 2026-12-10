// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, meh321/AddressLibraryDatabase@0379cb6 (permission), and project declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with declarations from the labelled sources.
// Adapted bodies: NiPointer::get and IHandlerFunctor::~IHandlerFunctor, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:150 and include/RE/I/IHandlerFunctor.h:16, MIT. BSUntypedPointerHandle::value and BSPointerHandle::native_handle, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:68 and :162, MIT. PlayerCamera::GetSingleton, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PlayerCamera.cpp:5, MIT. ActorState::GetSitSleepState, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/A/ActorState.h:159, MIT. BSUntypedPointerHandle::BSUntypedPointerHandle, BSPointerHandle::operator bool, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:44 and :164, MIT. ActorState::GetAttackState and ActorState::GetWeaponState, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/A/ActorState.h:155 and :160, MIT. BSPointerHandle::BSPointerHandle, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:120, MIT. The origin check reports operator== as similar to momusdigital/fnv_decomp@2b07cb3 src/gamebryo2.2/corelibs/nianimation/nicontrollermanager.cpp:1411 (CC0-1.0); that file was not opened and nothing was adapted from it.
// WeaponRightSwingHandler, WeaponRightSwingHandler::~WeaponRightSwingHandler, WeaponRightSwingHandler::executeHandler, IHandlerFunctor::executeHandler: SYMBOLS(tesv-2013-map)
// WeaponHandlerHelper, WeaponHandlerHelper::WeaponHand, WeaponHandlerHelper::GetHandWeapon, BGSAudio, BGSAudio::PlayOneShot, MagicEventHelper::ReleaseCastForActor, MagicEventHelper, MagicCaster::ReleaseCast: SYMBOLS(tesv-2013-map)
// Actor, ActorState, IMovementState, MagicTarget, ActorValueOwner, TESObjectWEAP, MagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, IHandlerFunctor, IHandlerFunctor::~IHandlerFunctor, AnimHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, location, data, NiPoint3, x, y, z, TESObjectWEAP::attackFailSound, MagicCaster::currentSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::currentProcess, actorState1, meleeAttackState, actorState2, ATTACK_STATE_ENUM::kSwing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::ActorState1: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::~ActorValueOwner, MagicSystem, kLeftHand, kRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IHandlerFunctor::unk0C, TESForm::unk08, MagicCaster::unk008, TESObjectREFR::unk20, TESObjectREFR::unk60, Actor::unkD0: GUESS(low)
// ActorState::ActorState1::unk00, TESObjectWEAP::unk000, PlayerCamera::unk000: GUESS(low)
// ActorCause, BGSAnimationSequencer, BGSDecalGroup, BGSDialogueBranch, BGSKeyword, BGSLoadFormBuffer, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, BGSScene, BSAnimNoteReceiver, BSAnimationUpdateData, BSFaceGenAnimationData, BSFaceGenNiNode, BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim, bhkCharacterController, hkpCollidable, hkVector4, CombatGroup, DialogueResponse, Explosion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, FORM, FORM_GROUP, NiAVObject, NiNode, PackageLocation, Projectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBase, TESAmmo, TESBoundObject, TESFaction, TESFile, TESObjectCELL, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo, TESShout, TESWordOfPower, TargetEntry, TrapData, TrapEntry, TrespassPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm, FormID, FormType, ITEM_REMOVE_REASON, BIPED_OBJECT, ObjectRefHandle, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::~MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::InitializeData, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::Copy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::IsParentForm, TESForm::IsParentFormTree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsFormTypeChild, TESForm::Activate, TESForm::SetFormID, TESForm::GetObjectTypeName, TESForm::QAvailableInGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Predestroy, TESObjectREFR::GetEditorLocation1, TESObjectREFR::GetEditorLocation2, TESObjectREFR::ForceEditorLocation, TESObjectREFR::Update3DPosition, TESObjectREFR::UpdateSoundCallBack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::DamageObject, TESObjectREFR::GetFullLODRef, TESObjectREFR::SetFullLODRef, TESObjectREFR::GetSequencer, TESObjectREFR::QCanUpdateSync: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetAllowPromoteToPersistent, TESObjectREFR::HasKeywordHelper, TESObjectREFR::CheckForCurrentAliasPackage, TESObjectREFR::GetCurrentScene, TESObjectREFR::SetCurrentScene, TESObjectREFR::UpdateInDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetExclusiveBranch, TESObjectREFR::SetExclusiveBranch, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::SetActorCause, TESObjectREFR::GetActorCause, TESObjectREFR::GetStartingAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetStartingLocation, TESObjectREFR::SetStartingPosition, TESObjectREFR::UpdateRefLight, TESObjectREFR::RemoveItem, TESObjectREFR::AddWornItem, TESObjectREFR::DoTrap1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::DoTrap2, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetLookingAtLocation, TESObjectREFR::GetMagicCaster, TESObjectREFR::GetMagicTarget, TESObjectREFR::IsChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetTemplateActorBase, TESObjectREFR::SetTemplateActorBase, TESObjectREFR::GetFaceNodeSkinned, TESObjectREFR::GetFaceNode, TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::ClampToGround: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::DetachHavok, TESObjectREFR::InitHavok, TESObjectREFR::Unk_67, TESObjectREFR::Unk_68, TESObjectREFR::Unk_69, TESObjectREFR::Load3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Release3DRelatedData, TESObjectREFR::Set3D, TESObjectREFR::ShouldBackgroundClone, TESObjectREFR::Unk_6E, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::PopulateGraphProjectsToLoad, TESObjectREFR::GetBoundMin, TESObjectREFR::GetBoundMax, TESObjectREFR::Unk_75, TESObjectREFR::InitNonNPCAnimation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::CheckAndFixSkinAndBoneOrder, TESObjectREFR::Unk_78, TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::ShouldSaveAnimationOnUnloading, TESObjectREFR::ShouldSaveAnimationOnSaving, TESObjectREFR::ShouldPerformRevert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UpdateAnimation, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::GetCurrentBiped, TESObjectREFR::SetBiped, TESObjectREFR::RemoveWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Unk_83, TESObjectREFR::SetObjectReference, TESObjectREFR::MoveHavok, TESObjectREFR::GetLinearVelocity, TESObjectREFR::SetActionComplete, TESObjectREFR::SetMovementComplete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Disable, TESObjectREFR::ResetInventory, TESObjectREFR::GetFireNode, TESObjectREFR::SetFireNode, TESObjectREFR::GetCurrent3D, TESObjectREFR::AsExplosion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::AsProjectile, TESObjectREFR::OnAddCellPerformQueueReference, TESObjectREFR::DoMoveToHigh, TESObjectREFR::TryMoveToMiddleLow, TESObjectREFR::TryChangeSkyCellActorsProcessLevel, TESObjectREFR::Unk_94: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::TryUpdateActorLastSeenTime, TESObjectREFR::Unk_96, TESObjectREFR::GetSaveParentCell, TESObjectREFR::SetParentCell, TESObjectREFR::IsDead, TESObjectREFR::CreateAnimNoteReceiver: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetAnimNoteReceiver, TESObjectREFR::ProcessInWater, TESObjectREFR::ApplyCurrent, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::GetDecalGroup, TESObjectREFR::Unk_A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UnequipItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Unk_A2, Actor::PlayPickUpSound, Actor::GetHeading, Actor::SetAvoidanceDisabled, Actor::DrawWeaponMagicHands, Actor::DetachCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::RemoveCharController, Actor::SetPosition, Actor::KillDying, Actor::Resurrect, Actor::PutActorOnMountQuick, Actor::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::UpdateNoAI, Actor::UpdateCharacterControllerSimulationSettings, Actor::PotentiallyFixRagdollState, Actor::UpdateNonRenderSafe, Actor::OnItemEquipped, Actor::Unk_B3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::SetCrimeGoldValue, Actor::ModCrimeGoldValue, Actor::RemoveCrimeGoldValue, Actor::GetCrimeGoldValue, Actor::GoToPrison: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ServePrisonTime, Actor::PayFine, Actor::GetCannibal, Actor::SetCannibal, Actor::GetVampireFeed, Actor::SetVampireFeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::InitiateVampireFeedPackage, Actor::InitiateCannibalPackage, Actor::GetEyeVector, Actor::SetRefraction, Actor::Unk_C4, Actor::Unk_C5: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Unk_C6, Actor::GetAcrobatics, Actor::Move, Actor::Unk_C9, Actor::OnArmorActorValueChanged, Actor::DropObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::PickUpObject, Actor::AttachArrow, Actor::DetachArrow, Actor::AddShout, Actor::UnlockWord, Actor::Unk_D1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::UseAmmo, Actor::CalculateCachedOwnerIsInCombatantFaction, Actor::GetCombatGroup, Actor::SetCombatGroup, Actor::CheckValidTarget, Actor::InitiateTresPassPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::InitiateDialogue, Actor::SetSize, Actor::EndDialogue, Actor::SetUpTalkingActivatorActor, Actor::InitiateSpectator, Actor::InitiateFlee: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::InitiateGetUpPackage, Actor::PutCreatedPackage, Actor::UpdateAlpha, Actor::SetAlpha, Actor::GetAlpha, Actor::IsInCombat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::UpdateCombat, Actor::StopCombat, Actor::CalcArmorRating, Actor::GetArmorBaseFactorSum, Actor::CalcUnarmedDamage, Actor::Unk_E9: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Unk_EA, Actor::GetRunSpeed, Actor::GetJogSpeed, Actor::GetFastWalkSpeed, Actor::GetWalkSpeed, Actor::WeaponSwingCallBack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::get, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSUntypedPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::GetWeaponState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// state, kUnk01, equipSound, unequipSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::GetSingleton, cameraTarget, PlayerCamera::UpdateThirdPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ATTACK_STATE_ENUM, MagicSystem::CastingSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess: STANDIN SYMBOLS(tesv-2013-map)
// weaponState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::native_handle, BSUntypedPointerHandle::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::BSPointerHandle, _handle, Actor::IsOnMount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPED_OBJECTS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Unk_01, IMovementState::Unk_02, IMovementState::Unk_03, IMovementState::Unk_04, IMovementState::DoGetMovementSpeed, IMovementState::DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Unk_07, IMovementState::Unk_08, IMovementState::DoGetMovementRotation, IMovementState::Unk_0A, IMovementState::Unk_0B, IMovementState::Unk_0C, IMovementState::Unk_0D, IMovementState::Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Unk_0F, IMovementState::Unk_10, IMovementState::Unk_11, IMovementState::Unk_12, IMovementState::Unk_13: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ReparentWeapon, Actor::GetCurrentWeapon, ActorState::SetWeaponMagicDrawn, PlayerCamera::IsCameraTarget: SYMBOLS(tesv-2013-map)
// MagicEventHelper::StartCastForActor: SYMBOLS(tesv-2013-map)
// ActorMagicCaster::Cast: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// PlayerCamera::singleton: GUESS(low)
// a_handler, a_parameter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_actor, a_tag, a_castingSource: GUESS(low)
// hasSpell, caster: GUESS(low)
// MagicTarget::SpellDispelData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// postUpdateDispelList, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk11: GUESS(low)
// WeaponHandlerHelper::WeaponHand::unk0, WeaponHandlerHelper::WeaponHand::unk1, TESObjectWEAP::unk1E0: GUESS(low)
// BaseFormComponent::~BaseFormComponent, IMovementInterface::~IMovementInterface, MagicCaster::~MagicCaster, BSUntypedPointerHandle::~BSUntypedPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Handler, Parameter, T, a_activator, a_activatorRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_allowFromFurniture, a_allowParentGroups, a_alpha, a_amount, a_angleX, a_angleZ: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_attach3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_backgroundLoading, a_biped, a_branch, a_buf, a_bufLen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_cause, a_cell, a_changeFlags, a_collidable, a_combatMode, a_controller, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_createEditorID, a_createdPackage, a_currentOnly, a_data, a_delta, a_deltaTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_direction, a_draw, a_dropLoc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_enable, a_endSceneAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_extraList, a_faction, a_fallback, a_fireNode, a_firstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_flag, a_fleeFromDist, a_fleeRef, a_fleeToDist, a_forceEquip, a_forceGreet, a_forceRec: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_form, a_fromRefr, a_furniture, a_goToJail, a_group, a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ignoreRaceSettings, a_includeCameraOffset, a_item, a_keyword, a_knows, a_leveledOnly, a_loc1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_loc2, a_location, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_moveToRef, a_node, a_nodeForAnim, a_nodeToTest, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_obj3D, a_object, a_objectHealth, a_origin, a_outPos, a_outRot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_outWorldOrCell, a_package, a_pickup, a_playAnim, a_playSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pos, a_position, a_power, a_queue3DTasks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_realJail, a_reason, a_ref, a_refraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_removeInventory, a_removeStolenItems, a_resetInventory, a_response, a_rhs, a_rotate, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_runOnce, a_scene, a_set, a_shotCount, a_shout, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_source, a_srcForm, a_str, a_target, a_targetCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_targetRef, a_tempPackage, a_template, a_topic, a_trap, a_trespassPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_type, a_unused, a_updateCharController, a_updateFile, a_use: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_velocity, a_velocityTime, a_violent, a_warp, a_waterHeight, a_weaponDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_equipIndex: GUESS(low)
// a_descriptor, a_flags, a_hand, a_isLeftHand, a_releaseFlag: GUESS(low)
// a_soundNode, a_weaponToReparent: GUESS(low)
// ActorState::SetSitSleepState, Actor::GetProcessLevel, Actor::AnticipateMeleeAttack, Actor::MeleeAttack: SYMBOLS(tesv-2013-map)
// PlayerCamera::SetCameraOverride, AIProcess::SetSitSleepState, AIProcess::GetFurnitureMarkerID: SYMBOLS(tesv-2013-map)
// FixedStrings::QLeft, SitSleepIdleHandlerHelper, SitSleepIdleHandlerHelper::SetActorSitSleepState: SYMBOLS(tesv-2013-map)
// SIT_SLEEP_STATE, PROCESS_TYPE, FixedStrings: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_handle, BSUntypedPointerHandle::BSUntypedPointerHandle, BSPointerHandle::operator bool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::GetAttackState, ActorState::GetSitSleepState, sitSleepState, ATTACK_STATE_ENUM::kHit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kWantToSit, SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kWantToStand, SIT_SLEEP_STATE::kWantToSleep, SIT_SLEEP_STATE::kIsSleeping, SIT_SLEEP_STATE::kWantToWake, PROCESS_TYPE::kMiddleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetHandle, AIProcess::GetOccupiedFurniture, FixedStrings::GetSingleton, left: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_lhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::ActorState1::unk12, ActorState::ActorState2::unk00, ActorState::ActorState2::unk08, Actor::Function6d39c0, PlayerCamera::Function8f9710: GUESS(low)
// FixedStrings::unk000, kNullHandle: GUESS(low)
// handled, process, kNoMarker: GUESS(low)
// Actor::AnticipateMeleeAttack::a_arg1, Actor::MeleeAttack::a_arg1, Actor::MeleeAttack::a_arg2: GUESS(low)
// AIProcess::SetSitSleepState::a_arg1, AIProcess::SetSitSleepState::a_arg2, AIProcess::SetSitSleepState::a_arg3, AIProcess::SetSitSleepState::a_arg4: GUESS(low)
// ActorState::SetSitSleepState::a_arg1, SitSleepIdleHandlerHelper::SetActorSitSleepState::a_arg2: GUESS(low)
// SitSleepIdleHandlerHelper::SetActorSitSleepState::a_arg3, PlayerCamera::SetCameraOverride::a_arg1, PlayerCamera::Function8f9710::a_arg1: GUESS(low)
// Type7ccac0, AIProcess::Function728500, a_arg: GUESS(low)
// ActorState::ActorState2, WEAPON_STATE, MagicCaster::State: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// operator==: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class Actor;
class AIProcess;
struct Type7ccac0;
class ActorCause;
class BGSAnimationSequencer;
struct BGSDecalGroup;
class BGSDialogueBranch;
class BGSKeyword;
class BGSLoadFormBuffer;
class BGSLocation;
class BGSSaveFormBuffer;
class BGSScene;
class BGSSoundDescriptorForm;
class BSAnimNoteReceiver;
struct BSAnimationUpdateData;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class BipedAnim;
class CombatGroup;
class DialogueResponse;
class Explosion;
class ExtraDataList;
struct FORM;
struct FORM_GROUP;
class MagicItem;
class MagicCaster;
class hkpCollidable;
struct hkVector4;
class MagicTarget;
class NiAVObject;
class NiNode;
class PackageLocation;
class Projectile;
class TESActorBase;
class TESAmmo;
class TESBoundObject;
class TESFaction;
class TESFile;
class TESObjectCELL;
class TESObjectREFR;
class TESObjectWEAP;
class TESPackage;
class TESShout;
class TESTopicInfo;
class TESWordOfPower;
class TargetEntry;
class TrapData;
class TrapEntry;
class TrespassPackage;
class bhkCharacterController;

using FormID = std::uint32_t;

namespace BIPED_OBJECTS
{
    enum BIPED_OBJECT : std::uint32_t;
}
using BIPED_OBJECT = BIPED_OBJECTS::BIPED_OBJECT;

enum class FormType;
enum class ITEM_REMOVE_REASON;

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

namespace MagicSystem
{
    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1
    };
}

template <class T>
class BSTSmartPointer;

// This stand-in copies the handle explicitly and does not reset it on destruction, unlike CommonLibSSE-NG.
class BSUntypedPointerHandle
{
public:
    // Wraps an existing handle value.
    explicit BSUntypedPointerHandle(std::uint32_t a_handle) noexcept : _handle(a_handle)
    {
    }

    BSUntypedPointerHandle(const BSUntypedPointerHandle& a_rhs) noexcept : _handle(a_rhs._handle)
    {
    }

    ~BSUntypedPointerHandle() noexcept = default;

    std::uint32_t value() const noexcept
    {
        return _handle;
    }

private:
    std::uint32_t _handle;
};

template <class T>
class BSPointerHandle
{
public:
    // Wraps an existing untyped handle.
    explicit BSPointerHandle(const BSUntypedPointerHandle& a_handle) noexcept : _handle(a_handle)
    {
    }

    std::uint32_t native_handle() const noexcept
    {
        return _handle.value();
    }

    // Reports whether a handle is set.
    explicit operator bool() const noexcept
    {
        return native_handle() != 0;
    }

private:
    BSUntypedPointerHandle _handle;
};

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference; // 00
    NiPoint3 angle;             // 08
    NiPoint3 location;          // 14
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* a_rhs);
};

class TESForm : public BaseFormComponent
{
public:
    virtual void InitializeData();
    virtual void ClearData();
    virtual bool Load(TESFile* a_mod);
    virtual bool LoadPartial(TESFile* a_mod);
    virtual bool LoadEdit(TESFile* a_mod);
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);
    virtual bool AddChange(std::uint32_t a_changeFlags);
    virtual void RemoveChange(std::uint32_t a_changeFlags);
    virtual bool FindInFileFast(TESFile* a_mod);
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);
    virtual void Revert(BGSLoadFormBuffer* a_buf);
    virtual void InitItemImpl();
    virtual TESFile* GetDescriptionOwnerFile() const;
    virtual FormType GetSavedFormType() const;
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);
    virtual bool GetKnown() const;
    virtual bool GetRandomAnim() const;
    virtual bool GetPlayable() const;
    virtual bool IsHeadingMarker() const;
    virtual bool GetDangerous() const;
    virtual bool QHasCurrents() const;
    virtual bool GetObstacle() const;
    virtual bool QIsLODLandObject() const;
    virtual bool GetOnLocalMap() const;
    virtual bool GetMustUpdate() const;
    virtual void SetOnLocalMap(bool a_set);
    virtual bool GetIgnoredBySandbox() const;
    virtual void SetDelete(bool a_set);
    virtual void SetAltered(bool a_set);
    virtual void SaveObjectBound();
    virtual void LoadObjectBound(TESFile* a_mod);
    virtual bool IsBoundObject() const;
    virtual bool IsObject() const;
    virtual bool IsMagicItem() const;
    virtual bool IsWater() const;
    virtual TESObjectREFR* AsReference1();
    virtual const TESObjectREFR* AsReference2() const;
    virtual std::uint32_t GetRefCount() const;
    virtual const char* GetTextForParsedSubTag(const BSFixedString&) const;
    virtual void Copy(TESForm* a_srcForm);
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);
    virtual const char* GetFormEditorID() const;
    virtual bool SetFormEditorID(const char* a_str);
    virtual bool IsParentForm();
    virtual bool IsParentFormTree();
    virtual bool IsFormTypeChild(FormType a_type);
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);
    virtual void SetFormID(FormID a_id, bool a_updateFile);
    virtual const char* GetObjectTypeName() const;
    virtual bool QAvailableInGame() const;

private:
    std::uint8_t unk08[0x18]; // 08
};

class TESObjectREFR : public TESForm
{
public:
    virtual void Predestroy();
    virtual BGSLocation* GetEditorLocation1() const;
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);
    virtual void ForceEditorLocation(BGSLocation* a_location);
    virtual void Update3DPosition(bool a_warp);
    virtual void UpdateSoundCallBack(bool a_endSceneAction);
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);
    virtual void DamageObject(float a_objectHealth, bool a_arg3);
    virtual bool GetFullLODRef() const;
    virtual void SetFullLODRef(bool a_set);
    virtual BGSAnimationSequencer* GetSequencer() const;
    virtual bool QCanUpdateSync() const;
    virtual bool GetAllowPromoteToPersistent() const;
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;
    virtual TESPackage* CheckForCurrentAliasPackage();
    virtual BGSScene* GetCurrentScene() const;
    virtual void SetCurrentScene(BGSScene* a_scene);
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);
    virtual BGSDialogueBranch* GetExclusiveBranch() const;
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);
    virtual void PauseCurrentDialogue();
    virtual void SetActorCause(ActorCause* a_cause);
    virtual ActorCause* GetActorCause() const;
    virtual NiPoint3 GetStartingAngle() const;
    virtual NiPoint3 GetStartingLocation() const;
    virtual void SetStartingPosition(const NiPoint3& a_pos);
    virtual void UpdateRefLight();
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);
    virtual bool AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5);
    virtual void DoTrap1(TrapData& a_data);
    virtual void DoTrap2(TrapEntry* a_trap, TargetEntry* a_target);
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);
    virtual NiPoint3 GetLookingAtLocation() const;
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);
    virtual MagicTarget* GetMagicTarget();
    virtual bool IsChild() const;
    virtual TESActorBase* GetTemplateActorBase();
    virtual void SetTemplateActorBase(TESActorBase* a_template);
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();
    virtual BSFaceGenNiNode* GetFaceNode();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();
    virtual bool ClampToGround();
    virtual bool DetachHavok(NiAVObject* a_obj3D);
    virtual void InitHavok();
    virtual void Unk_67(void);
    virtual void Unk_68(void);
    virtual void Unk_69(void);
    virtual NiAVObject* Load3D(bool a_backgroundLoading);
    virtual void Release3DRelatedData();
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);
    virtual bool ShouldBackgroundClone() const;
    virtual void Unk_6E(void);
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;
    virtual NiAVObject* Get3D2() const;
    virtual bool Is3rdPersonVisible() const;
    virtual bool PopulateGraphProjectsToLoad(void) const;
    virtual NiPoint3 GetBoundMin() const;
    virtual NiPoint3 GetBoundMax() const;
    virtual void Unk_75(void);
    virtual bool InitNonNPCAnimation(NiNode& a_nodeForAnim);
    virtual bool CheckAndFixSkinAndBoneOrder(NiNode& a_nodeToTest);
    virtual void Unk_78(void);
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);
    virtual bool ShouldSaveAnimationOnUnloading() const;
    virtual bool ShouldSaveAnimationOnSaving() const;
    virtual bool ShouldPerformRevert() const;
    virtual void UpdateAnimation(float a_delta);
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;
    virtual const BSTSmartPointer<BipedAnim>& GetCurrentBiped() const;
    virtual void SetBiped(const BSTSmartPointer<BipedAnim>& a_biped);
    virtual void RemoveWeapon(BIPED_OBJECT a_equipIndex);
    virtual void Unk_83(void);
    virtual void SetObjectReference(TESBoundObject* a_object);
    virtual void MoveHavok(bool a_forceRec);
    virtual void GetLinearVelocity(NiPoint3& a_velocity) const;
    virtual void SetActionComplete(bool a_set);
    virtual void SetMovementComplete(bool a_set);
    virtual void Disable();
    virtual void ResetInventory(bool a_leveledOnly);
    virtual NiNode* GetFireNode();
    virtual void SetFireNode(NiNode* a_fireNode);
    virtual NiAVObject* GetCurrent3D() const;
    virtual Explosion* AsExplosion();
    virtual Projectile* AsProjectile();
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const;
    virtual void DoMoveToHigh();
    virtual void TryMoveToMiddleLow();
    virtual bool TryChangeSkyCellActorsProcessLevel();
    virtual void Unk_94(void);
    virtual void TryUpdateActorLastSeenTime();
    virtual void Unk_96(void);
    virtual TESObjectCELL* GetSaveParentCell() const;
    virtual void SetParentCell(TESObjectCELL* a_cell);
    virtual bool IsDead(bool a_notEssential) const;
    virtual BSAnimNoteReceiver* CreateAnimNoteReceiver();
    virtual BSAnimNoteReceiver* GetAnimNoteReceiver();
    virtual bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime);
    virtual bool ApplyCurrent(float a_velocityTime, const hkVector4& a_velocity);
    virtual TESAmmo* GetCurrentAmmo() const;
    virtual BGSDecalGroup* GetDecalGroup() const;
    virtual bool Unk_A0(NiAVObject* a_node, float& a_angleX, float& a_angleZ, NiPoint3& a_pos);
    virtual void UnequipItem(std::uint64_t a_arg1, TESBoundObject* a_object);

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR data;            // 40

private:
    std::uint8_t unk60[0x40];  // 60
};

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kSwing = 2,
    kHit = 3
};

// The int underlying type is a guess; CommonLibSSE-NG and two other tree units declare std::uint32_t.
enum class SIT_SLEEP_STATE : int
{
    kNormal = 0,
    kWantToSit = 1,
    kIsSitting = 3,
    kWantToStand = 4,
    kWantToSleep = 5,
    kIsSleeping = 7,
    kWantToWake = 8
};

enum class PROCESS_TYPE
{
    kMiddleHigh = 1
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};

struct IMovementState : public IMovementInterface
{
    virtual void Unk_01(void) = 0;
    virtual void Unk_02(void) = 0;
    virtual void Unk_03(void) = 0;
    virtual void Unk_04(void) = 0;
    virtual float DoGetMovementSpeed() = 0;
    virtual float DoGetRotationSpeed() = 0;
    virtual void Unk_07(void) = 0;
    virtual void Unk_08(void) = 0;
    virtual void DoGetMovementRotation(NiPoint3& a_rotation) = 0;
    virtual void Unk_0A(void) = 0;
    virtual void Unk_0B(void) = 0;
    virtual void Unk_0C(void) = 0;
    virtual void Unk_0D(void) = 0;
    virtual void Unk_0E(void) = 0;
    virtual void Unk_0F(void) = 0;
    virtual void Unk_10(void) = 0;
    virtual void Unk_11(void) = 0;
    virtual void Unk_12(void) = 0;
    virtual void Unk_13(void) = 0;
};

class ActorState : public IMovementState
{
public:
    virtual bool SetSitSleepState(SIT_SLEEP_STATE a_arg1);
    virtual bool SetWeaponMagicDrawn(bool a_draw);

    // Reads the current melee attack state.
    ATTACK_STATE_ENUM GetAttackState() const noexcept
    {
        return actorState1.meleeAttackState;
    }
    // Reads the current furniture state.
    SIT_SLEEP_STATE GetSitSleepState() const noexcept
    {
        return static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState);
    }

    WEAPON_STATE GetWeaponState() const noexcept
    {
        return actorState2.weaponState;
    }

    struct ActorState1
    {
        std::uint32_t unk00 : 14;                 // bits 0-13
        std::uint32_t sitSleepState : 4;          // bits 14-17
        std::uint32_t unk12 : 10;                 // bits 18-27
        ATTACK_STATE_ENUM meleeAttackState : 4;   // bits 28-31
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 5;  // bits 0-4
        WEAPON_STATE weaponState : 3;// bits 5-7
        std::uint32_t unk08 : 24; // bits 8-31
    };

    ActorState1 actorState1; // 08
    ActorState2 actorState2; // 0C
};

class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();

    SpellDispelData* postUpdateDispelList; // 08
    std::uint8_t flags;                   // 10
    std::uint8_t unk11[7];                // 11
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual void Unk_A2(void);
    virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use);
    virtual float GetHeading(bool a_ignoreRaceSettings) const;
    virtual void SetAvoidanceDisabled(bool a_set);
    virtual void DrawWeaponMagicHands(bool a_draw);
    virtual void DetachCharController();
    virtual void RemoveCharController();
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);
    virtual void KillDying();
    virtual void Resurrect(bool a_resetInventory, bool a_attach3D);
    virtual bool PutActorOnMountQuick();
    virtual void Update(float a_delta);
    virtual void UpdateNoAI(float a_delta);
    virtual void UpdateCharacterControllerSimulationSettings(bhkCharacterController& a_controller);
    virtual void PotentiallyFixRagdollState();
    virtual void UpdateNonRenderSafe(float a_delta);
    virtual void OnItemEquipped(bool a_playAnim);
    virtual void Unk_B3(void);
    virtual void ReparentWeapon(const TESObjectWEAP* a_weaponToReparent, bool a_draw, bool a_isLeftHand);
    virtual void SetCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::uint32_t a_amount);
    virtual void ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);
    virtual void RemoveCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);
    virtual std::uint32_t GetCrimeGoldValue(const TESFaction* a_faction) const;
    virtual void GoToPrison(TESFaction* a_faction, bool a_removeInventory, bool a_realJail);
    virtual void ServePrisonTime();
    virtual void PayFine(TESFaction* a_faction, bool a_goToJail, bool a_removeStolenItems);
    virtual bool GetCannibal();
    virtual void SetCannibal(bool a_set);
    virtual bool GetVampireFeed();
    virtual void SetVampireFeed(bool a_set);
    virtual void InitiateVampireFeedPackage(Actor* a_target, TESObjectREFR* a_furniture);
    virtual void InitiateCannibalPackage(Actor* a_target);
    virtual void GetEyeVector(NiPoint3& a_origin, NiPoint3& a_direction, bool a_includeCameraOffset);
    virtual void SetRefraction(bool a_enable, float a_refraction);
    virtual void Unk_C4(void);
    virtual void Unk_C5(void);
    virtual void Unk_C6(void);
    virtual float GetAcrobatics() const;
    virtual bhkCharacterController* Move(float a_arg2, const NiPoint3& a_position);
    virtual void Unk_C9(void);
    virtual void OnArmorActorValueChanged();
    virtual ObjectRefHandle DropObject(const TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);
    virtual void PickUpObject(TESObjectREFR* a_object, std::int32_t a_count, bool a_arg3, bool a_playSound);
    virtual void AttachArrow(const BSTSmartPointer<BipedAnim>& a_biped);
    virtual void DetachArrow(const BSTSmartPointer<BipedAnim>& a_biped);
    virtual bool AddShout(TESShout* a_shout);
    virtual void UnlockWord(TESWordOfPower* a_power);
    virtual void Unk_D1(void);
    virtual std::uint32_t UseAmmo(std::uint32_t a_shotCount);
    virtual bool CalculateCachedOwnerIsInCombatantFaction() const;
    virtual CombatGroup* GetCombatGroup() const;
    virtual void SetCombatGroup(CombatGroup* a_group);
    virtual bool CheckValidTarget(TESObjectREFR& a_target);
    virtual bool InitiateTresPassPackage(TrespassPackage* a_trespassPackage);
    virtual void InitiateDialogue(Actor* a_target, PackageLocation* a_loc1, PackageLocation* a_loc2);
    virtual void SetSize(float a_size);
    virtual void EndDialogue();
    virtual Actor* SetUpTalkingActivatorActor(Actor* a_target, Actor*& a_activator);
    virtual void InitiateSpectator(Actor* a_target);
    virtual void InitiateFlee(TESObjectREFR* a_fleeRef, bool a_runOnce, bool a_knows, bool a_combatMode, TESObjectCELL* a_cell, TESObjectREFR* a_ref, float a_fleeFromDist, float a_fleeToDist);
    virtual void InitiateGetUpPackage();
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage, bool a_allowFromFurniture);
    virtual void UpdateAlpha();
    virtual void SetAlpha(float a_alpha);
    virtual float GetAlpha();
    virtual bool IsInCombat() const;
    virtual void UpdateCombat();
    virtual void StopCombat();
    virtual float CalcArmorRating();
    virtual float GetArmorBaseFactorSum();
    virtual float CalcUnarmedDamage();
    virtual void Unk_E9(void);
    virtual void Unk_EA(void);
    virtual float GetRunSpeed();
    virtual float GetJogSpeed();
    virtual float GetFastWalkSpeed();
    virtual float GetWalkSpeed();
    virtual void WeaponSwingCallBack();

    ActorHandle GetHandle();
    PROCESS_TYPE GetProcessLevel() const;
    ObjectRefHandle Function6d39c0() const;
    void AnticipateMeleeAttack(bool a_arg1);
    void MeleeAttack(bool a_arg1, bool a_arg2);

    TESObjectWEAP* GetCurrentWeapon(bool a_isLeftHand) const;
    bool IsOnMount() const;

    std::uint8_t unkD0[0x28];      // D0
    AIProcess* currentProcess; // F8
};

class MagicCaster
{
public:
    enum class State
    {
        kUnk01 = 1
    };

    virtual ~MagicCaster();

    std::uint8_t unk008[0x20]; // 08
    MagicItem* currentSpell;  // 28
    State state;              // 30

    bool ReleaseCast(TESBoundObject* a_source, bool a_releaseFlag);
};

class ActorMagicCaster : public MagicCaster
{
public:
    void Cast();
};

class TESObjectWEAP
{
public:
    std::uint8_t unk000[0x1D8];              // 000
    BGSSoundDescriptorForm* attackFailSound; // 1D8
    std::uint8_t unk1E0[8];                  // 1E0
    BGSSoundDescriptorForm* equipSound;      // 1E8
    BGSSoundDescriptorForm* unequipSound;    // 1F0
};

namespace WeaponHandlerHelper
{
    enum class WeaponHand : std::uint32_t
    {
        unk0 = 0,
        unk1 = 1
    };

    const TESObjectWEAP* GetHandWeapon(Actor& a_actor, const WeaponHand& a_hand);
}

class PlayerCamera
{
public:
    static PlayerCamera* GetSingleton();
    bool IsCameraTarget(Actor* a_actor);
    void SetCameraOverride(bool a_arg1);
    void Function8f9710(bool a_arg1);

    void UpdateThirdPerson(bool a_weaponDrawn);

    std::uint8_t unk000[0x3C];
    ActorHandle cameraTarget; // 3C

    static PlayerCamera* singleton;
};

template <class T>
class NiPointer
{
public:
    // Returns the held pointer without changing ownership.
    T* get() const noexcept
    {
        return _ptr;
    }

private:
    T* _ptr;
};

// Returns the current camera singleton.
inline PlayerCamera* PlayerCamera::GetSingleton()
{
    return singleton;
}

// Compares this camera's target handle with the actor's current handle.
inline bool PlayerCamera::IsCameraTarget(Actor* a_actor)
{
    return a_actor->GetHandle().native_handle() == cameraTarget.native_handle();
}

struct BSIntrusiveRefCounted
{
protected:
    mutable std::uint32_t _refCount; // 00
};

template <class Handler, class Parameter>
class IHandlerFunctor : public BSIntrusiveRefCounted
{
public:
    virtual ~IHandlerFunctor() = default;

protected:
    // The base member follows the spelling of the derived overrides in the 2013 map.
    virtual bool executeHandler(Handler& a_handler, const Parameter& a_parameter) = 0;

private:
    std::uint32_t unk0C;
};

using AnimHandler = IHandlerFunctor<Actor, BSFixedString>;

class FixedStrings
{
public:
    static FixedStrings* GetSingleton();

    // Returns the pooled tag used for a left-hand attack.
    const BSFixedString& QLeft() const
    {
        return left;
    }

    std::uint8_t unk000[0x5D0];
    BSFixedString left; // 5D0
};

// Compares two pooled tag identities.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs) noexcept
{
    return a_lhs.value == a_rhs.value;
}

class AIProcess
{
public:
    void Function728500(const Type7ccac0& a_arg);
    ObjectRefHandle GetOccupiedFurniture() const;
    std::uint32_t GetFurnitureMarkerID() const;
    void SetSitSleepState(Actor* a_arg1, SIT_SLEEP_STATE a_arg2, ObjectRefHandle a_arg3, std::uint32_t a_arg4);
};

extern std::uint32_t kNullHandle;

namespace SitSleepIdleHandlerHelper
{
    // Changes the sit or sleep state through the actor's current process when available.
    // kNoMarker is the alternative to GetFurnitureMarkerID; handled is the handler result.
    inline bool SetActorSitSleepState(Actor& a_actor, const SIT_SLEEP_STATE& a_arg2, bool a_arg3)
    {
        constexpr std::uint32_t kNoMarker = static_cast<std::uint32_t>(-1);
        bool handled = true;
        AIProcess* process = a_actor.currentProcess;
        if (process && a_actor.GetProcessLevel() <= PROCESS_TYPE::kMiddleHigh)
        {
            if (a_arg3)
            {
                process->SetSitSleepState(&a_actor, a_arg2, a_actor.Function6d39c0(),
                    process->GetOccupiedFurniture() ? process->GetFurnitureMarkerID() : kNoMarker);
            }
            else
            {
                process->SetSitSleepState(&a_actor, a_arg2, ObjectRefHandle{ BSUntypedPointerHandle(kNullHandle) }, kNoMarker);
            }
        }
        else
        {
            handled = a_actor.SetSitSleepState(a_arg2);
        }
        return handled;
    }
}

static_assert(sizeof(AnimHandler) == 0x10, "AnimHandler size");
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor attack state offset");
static_assert(offsetof(TESObjectWEAP, attackFailSound) == 0x1D8, "weapon attack fail sound offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor currentProcess offset");
static_assert(offsetof(TESObjectREFR, data) + offsetof(OBJ_REFR, location) == 0x54, "reference location offset");
static_assert(offsetof(ActorState, actorState2) == 0x0C, "ActorState flags offset");
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster spell offset");
static_assert(offsetof(MagicCaster, state) == 0x30, "MagicCaster state offset");
static_assert(offsetof(TESObjectWEAP, equipSound) == 0x1E8, "weapon equip sound offset");
static_assert(offsetof(TESObjectWEAP, unequipSound) == 0x1F0, "weapon unequip sound offset");
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera target offset");

namespace BGSAudio
{
    void PlayOneShot(const BGSSoundDescriptorForm* a_descriptor, std::uint32_t a_flags, const NiPoint3* a_position, NiAVObject* a_soundNode);
}

namespace MagicEventHelper
{
    // Releases a cast only when the actor's caster has a selected spell.
    inline bool ReleaseCastForActor(Actor& a_actor, const MagicSystem::CastingSource& a_castingSource)
    {
        MagicCaster* caster = a_actor.GetMagicCaster(a_castingSource);
        if (caster && caster->currentSpell && caster->ReleaseCast(nullptr, true))
        {
            return true;
        }
        return false;
    }

    // Starts the cast when the caster is in state kUnk01 and reports whether a spell remains selected.
    inline bool StartCastForActor(Actor& a_actor, const MagicSystem::CastingSource& a_castingSource)
    {
        bool hasSpell = false;
        auto* caster = static_cast<ActorMagicCaster*>(a_actor.GetMagicCaster(a_castingSource));
        if (caster && caster->state == MagicCaster::State::kUnk01)
        {
            caster->Cast();
            hasSpell = caster->currentSpell != nullptr;
        }
        return hasSpell;
    }
}

class WeaponRightSwingHandler : public AnimHandler
{
public:
    ~WeaponRightSwingHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(WeaponRightSwingHandler) == 0x10, "WeaponRightSwingHandler size");
