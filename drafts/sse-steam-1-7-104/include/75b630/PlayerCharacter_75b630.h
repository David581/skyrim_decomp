// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 Skyrim map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer::~NiPointer and NiPointer::TryDetach follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 and :183 (MIT). BSHandleRefObject::DecRefCount follows the release-only form in reconstruction/unmapped/support/Obj5d0100.h, which credits CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT). BSHandleRefObject::QRefCount, treated as adapted: it has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:32 (QRefCount), MIT (the reference count masked to its low bits).
// Adapted bodies: the small accessors NiPointer::operator bool, NiPointer::operator->, NiPointer::get, the BSPointerHandle copy constructor, BSTArrayBase::size and BSTArray::operator[], where this header defines them, are treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h, include/RE/B/BSPointerHandle.h and include/RE/B/BSTArray.h (MIT).
// NiPointer::operator bool and operator-> follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h (MIT), without debug assertions.
// PlayerCharacter, Projectile, TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, BSTArrayAllocatorFunctor, TESFaction: EXE_RTTI
// TrackRune, Projectile::Kill, ForEachRune, FindReplacementSlotFunctor, FindReplacementSlotFunctor::operator(), QReplacementIndex, SetAssumedIdentity, ClearAssumedIdentity, GetAssumedIdentity, PlayerCharacter::IsInFaction: SYMBOLS(tesv-2013-map)
// CreateRefHandleId, GetMaxPlayerPlaceableRunes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, ProjectileHandle, _handle, _refCount, QRefCount, kRefCountMask, DecRefCount, DeleteThis, NiPointer, _ptr, NiPointer::get, operator bool, operator->, Manager, BSPointerHandleManagerInterface, GetSmartPointer, GetHandle, livingTime, runesCast, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, IAllocatorFunctor, Allocate, Reallocate, Deallocate, size, _size, _capacity, _data, operator[], push_back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AppendIndex, g_unkFloat, kNullHandle, unk100, unk550, unk00, unk04, unk08, unk0C, unk30, owner, a_out, a_index, a_capacity, a_allocator, a_back, a_front, a_shift, a_wanted, a_runeVisitor, result, ref, index, handle, find, previous: GUESS(low)
// Actor: EXE_RTTI
// AIProcess, InventoryEntryData, currentProcess, ActorHandle, assumedIdentity, BSContainer, BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateFactionsA, Unk00, Function75b9d0, Unk01, g_unk, GetLeftHand, GetRightHand, a_handEntry, a_rightHand, a_a, a_b, a_flag00, a_flag01, entries, allocator, cleared, identity, left, right, Visitor: GUESS(low)
// BSPointerHandle<Projectile>::get: OBSERVED
// The observed get overload takes a mutable output reference.
// BSPointerHandleSmartPointer, BSPointerHandleSmartPointer::BSPointerHandleSmartPointer: SYMBOLS(tesv-2013-map)
// BSPointerHandleManagerInterface::value_type, NiPointer::TryDetach: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, bhkCharacterController, hkpCollidable, hkVector4, MagicSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs, a_ref, a_handle, a_size, a_count, a_target, a_value, a_flag, a_faction, faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::AddShout, Actor::AttachArrow, Actor::CalcArmorRating, Actor::CalcUnarmedDamage, Actor::CalculateCachedOwnerIsInCombatantFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::CheckValidTarget, Actor::DetachArrow, Actor::DetachCharController, Actor::DrawWeaponMagicHands, Actor::DropObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::EndDialogue, Actor::GetAcrobatics, Actor::GetAlpha, Actor::GetArmorBaseFactorSum, Actor::GetCannibal, Actor::GetCombatGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetCrimeGoldValue, Actor::GetEyeVector, Actor::GetFastWalkSpeed, Actor::GetHeading, Actor::GetJogSpeed, Actor::GetRunSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetVampireFeed, Actor::GetWalkSpeed, Actor::GoToPrison, Actor::HasBeenAttacked, Actor::InitiateCannibalPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::InitiateDialogue, Actor::InitiateFlee, Actor::InitiateGetUpPackage, Actor::InitiateSpectator, Actor::InitiateTresPassPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::InitiateVampireFeedPackage, Actor::IsAtPoint, Actor::IsInCombat, Actor::IsInFaction, Actor::KillDying, Actor::ModCrimeGoldValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Move, Actor::MoveToHigh, Actor::MoveToMiddleHigh, Actor::MovetoLow, Actor::MovetoMiddleLow, Actor::OnArmorActorValueChanged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::OnItemEquipped, Actor::PayFine, Actor::PickUpObject, Actor::PlayPickUpSound, Actor::PotentiallyFixRagdollState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::PutActorOnMountQuick, Actor::PutCreatedPackage, Actor::RemoveCharController, Actor::RemoveCrimeGoldValue, Actor::Resurrect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ServePrisonTime, Actor::SetActorStartingPosition, Actor::SetAlpha, Actor::SetAvoidanceDisabled, Actor::SetBeenAttacked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::SetCannibal, Actor::SetCombatGroup, Actor::SetCrimeGoldValue, Actor::SetPosition, Actor::SetRefraction, Actor::SetSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::SetUpTalkingActivatorActor, Actor::SetVampireFeed, Actor::StopCombat, Actor::Unk_A2, Actor::Unk_B3, Actor::Unk_B4, Actor::Unk_C4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Unk_C5, Actor::Unk_C6, Actor::Unk_C9, Actor::Unk_D1, Actor::Unk_E9, Actor::Unk_EA, Actor::UnlockWord, Actor::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::UpdateAlpha, Actor::UpdateCharacterControllerSimulationSettings, Actor::UpdateCombat, Actor::UpdateNoAI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::UpdateNonRenderSafe, Actor::UseAmmo, Actor::UseSkill, Actor::WeaponSwingCallBack, TESForm::Activate, TESForm::AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::AsReference1, TESForm::AsReference2, TESForm::BelongsInGroup, TESForm::CheckSaveGame, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::ClearDataComponent, TESForm::Copy, TESForm::CopyComponent, TESForm::CreateDuplicateForm, TESForm::CreateGroupData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::FindInFileFast, TESForm::FinishLoadGame, TESForm::GetDangerous, TESForm::GetDescriptionOwnerFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetFormDetailedString, TESForm::GetFormEditorID, TESForm::GetIgnoredBySandbox, TESForm::GetKnown, TESForm::GetMustUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetObjectTypeName, TESForm::GetObstacle, TESForm::GetOnLocalMap, TESForm::GetPlayable, TESForm::GetRandomAnim: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetRefCount, TESForm::GetSavedFormType, TESForm::GetTextForParsedSubTag, TESForm::InitItemImpl, TESForm::InitLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::InitializeData, TESForm::InitializeDataComponent, TESForm::IsBoundObject, TESForm::IsFormTypeChild, TESForm::IsHeadingMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsMagicItem, TESForm::IsObject, TESForm::IsParentForm, TESForm::IsParentFormTree, TESForm::IsWater, TESForm::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::LoadEdit, TESForm::LoadGame, TESForm::LoadObjectBound, TESForm::LoadPartial, TESForm::QAvailableInGame, TESForm::QHasCurrents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::QIsLODLandObject, TESForm::RemoveChange, TESForm::Revert, TESForm::SaveGame, TESForm::SaveObjectBound, TESForm::SetAltered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::SetDelete, TESForm::SetFormEditorID, TESForm::SetFormID, TESForm::SetOnLocalMap, TESObjectREFR::AddObjectToContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::AddWornItem, TESObjectREFR::ApplyCurrent, TESObjectREFR::AsExplosion, TESObjectREFR::AsProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::CheckAndFixSkinAndBoneOrder, TESObjectREFR::CheckForCurrentAliasPackage, TESObjectREFR::ClampToGround: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::CreateAnimNoteReceiver, TESObjectREFR::DamageObject, TESObjectREFR::DetachHavok, TESObjectREFR::Disable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::DoMoveToHigh, TESObjectREFR::DoTrap1, TESObjectREFR::DoTrap2, TESObjectREFR::ForceEditorLocation, TESObjectREFR::Get3D1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Get3D2, TESObjectREFR::GetActorCause, TESObjectREFR::GetAllowPromoteToPersistent, TESObjectREFR::GetAnimNoteReceiver: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::GetBoundMax, TESObjectREFR::GetBoundMin, TESObjectREFR::GetCurrent3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetCurrentAmmo, TESObjectREFR::GetCurrentBiped, TESObjectREFR::GetCurrentScene, TESObjectREFR::GetDecalGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetEditorLocation1, TESObjectREFR::GetEditorLocation2, TESObjectREFR::GetExclusiveBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::GetFaceNode, TESObjectREFR::GetFaceNodeSkinned, TESObjectREFR::GetFireNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetFullLODRef, TESObjectREFR::GetLinearVelocity, TESObjectREFR::GetLookingAtLocation, TESObjectREFR::GetMagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetMagicTarget, TESObjectREFR::GetSaveParentCell, TESObjectREFR::GetSequencer, TESObjectREFR::GetStartingAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetStartingLocation, TESObjectREFR::GetTemplateActorBase, TESObjectREFR::HasKeywordHelper, TESObjectREFR::InitHavok: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::InitNonNPCAnimation, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::IsChild, TESObjectREFR::IsDead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Load3D, TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::MoveHavok: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::OnAddCellPerformQueueReference, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::PopulateGraphProjectsToLoad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Predestroy, TESObjectREFR::ProcessInWater, TESObjectREFR::QCanUpdateSync, TESObjectREFR::Release3DRelatedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::RemoveItem, TESObjectREFR::RemoveWeapon, equipIndex, TESObjectREFR::ResetInventory, TESObjectREFR::Set3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetActionComplete, TESObjectREFR::SetActorCause, TESObjectREFR::SetBiped, TESObjectREFR::SetCurrentScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::SetExclusiveBranch, TESObjectREFR::SetFireNode, TESObjectREFR::SetFullLODRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetMovementComplete, TESObjectREFR::SetObjectReference, TESObjectREFR::SetParentCell, TESObjectREFR::SetStartingPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetTemplateActorBase, TESObjectREFR::ShouldBackgroundClone, TESObjectREFR::ShouldPerformRevert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::ShouldSaveAnimationOnSaving, TESObjectREFR::ShouldSaveAnimationOnUnloading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::TryChangeSkyCellActorsProcessLevel, TESObjectREFR::TryMoveToMiddleLow, TESObjectREFR::TryUpdateActorLastSeenTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UnequipItem, TESObjectREFR::Unk_67, TESObjectREFR::Unk_68, TESObjectREFR::Unk_69, TESObjectREFR::Unk_6E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Unk_75, TESObjectREFR::Unk_78, TESObjectREFR::Unk_83, TESObjectREFR::Unk_94, TESObjectREFR::Unk_96: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Unk_A0, TESObjectREFR::Update3DPosition, TESObjectREFR::UpdateAnimation, TESObjectREFR::UpdateInDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UpdateRefLight, TESObjectREFR::UpdateSoundCallBack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCause, ActorValue, BGSAnimationSequencer, BGSDecalGroup, BGSDialogueBranch, BGSKeyword, BGSLoadFormBuffer, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, BGSScene, BIPED_OBJECT, BSAnimNoteReceiver, BSAnimationUpdateData, BSFaceGenAnimationData, BSFaceGenNiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSTSmartPointer, BaseFormComponent, BipedAnim, CombatGroup, DialogueResponse, Explosion, ExtraDataList, FORM, FORM_GROUP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormID, FormType, ITEM_REMOVE_REASON, MagicCaster, MagicSystem::CastingSource, MagicTarget, NiAVObject, NiNode, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, PackageLocation, TESActorBase, TESAmmo, TESBoundObject, TESFile, TESObjectCELL, TESPackage, TESShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo, TESWordOfPower, TargetEntry, TrapData, TrapEntry, TrespassPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_activator, a_activatorRef, a_allowFromFurniture, a_allowParentGroups, a_alpha, a_alwaysTestHeight, a_amount, a_angleX, a_angleZ: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_attach3D, a_av, a_backgroundLoading, a_biped, a_branch, a_buf, a_bufLen, a_cause, a_cell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_changeFlags, a_collidable, a_combatMode, a_controller, a_createEditorID, a_createdPackage, a_currentOnly, a_data, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_deltaTime, a_direction, a_draw, a_dropLoc, a_enable, a_endSceneAction, a_expandRadius, a_extraList, a_fallback, a_fireNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_firstPerson, a_fleeFromDist, a_fleeRef, a_fleeToDist, a_forceEquip, a_forceGreet, a_forceRec, a_form, a_fromRefr, a_furniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_goToJail, a_group, a_id, a_ignoreRaceSettings, a_includeCameraOffset, a_item, a_keyword, a_knows, a_leveledOnly, a_loc1, a_loc2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_location, a_mod, a_moveToRef, a_node, a_nodeForAnim, a_nodeToTest, a_notEssential, a_obj3D, a_object, a_objectHealth, a_origin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_outPos, a_outRot, a_outWorldOrCell, a_package, a_pickup, a_playAnim, a_playSound, a_point, a_points, a_pos, a_position, a_power: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_queue3DTasks, a_radius, a_realJail, a_reason, a_refraction, a_removeInventory, a_removeStolenItems, a_resetInventory, a_response: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rotate, a_runOnce, a_scene, a_set, a_shotCount, a_shout, a_source, a_srcForm, a_str, a_tag, a_targetCount, a_targetRef, a_tempPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_template, a_topic, a_trap, a_trespassPackage, a_type, a_unused, a_updateCharController, a_updateFile, a_use, a_velocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_velocityTime, a_violent, a_warp, a_waterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (excluded Gamebryo material, not opened while drafting; nothing was reused or adapted from it).
// BSPointerHandleManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// T, Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long _refCount; // 08
    std::uint32_t unk0C; // 0C
};

class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr long kRefCountMask = 0x3FF;

    std::uint32_t QRefCount() const
    {
        return _refCount & kRefCountMask;
    }

    void DecRefCount()
    {
        // Decrement the packed reference count atomically.
        if ((_InterlockedDecrement(&_refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

class Actor;
class ActorCause;
class BGSAnimationSequencer;
struct BGSDecalGroup;
class BGSDialogueBranch;
class BGSKeyword;
class BGSLoadFormBuffer;
class BGSLocation;
class BGSSaveFormBuffer;
class BGSScene;
class BSAnimNoteReceiver;
struct BSAnimationUpdateData;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class BSFixedString;
class BaseFormComponent;
class BipedAnim;
class bhkCharacterController;
class hkpCollidable;
class hkVector4;
class CombatGroup;
class DialogueResponse;
class Explosion;
class ExtraDataList;
struct FORM;
struct FORM_GROUP;
class InventoryEntryData;
class MagicCaster;
class MagicTarget;
class NiAVObject;
class NiNode;
class NiPoint3;
class PackageLocation;
class Projectile;
class TESActorBase;
class TESAmmo;
class TESBoundObject;
class TESFaction;
class TESFile;
class TESObjectCELL;
class TESPackage;
class TESShout;
class TESTopicInfo;
class TESWordOfPower;
class TargetEntry;
class TrapData;
class TrapEntry;
class TrespassPackage;

class TESObjectREFR;
template <class T> class BSPointerHandle;
template <class T> class BSTSmartPointer;

using FormID = std::uint32_t;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

enum class FormType;
enum class ITEM_REMOVE_REASON;
enum class ActorValue;
enum BIPED_OBJECT : std::uint32_t;

namespace MagicSystem
{
    enum class CastingSource;
}

class TESForm
{
public:
    virtual ~TESForm();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* a_rhs);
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
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;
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

    std::uint8_t unk08[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual NiAVObject* Load3D(bool a_backgroundLoading);
    virtual void Release3DRelatedData();
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);
    virtual bool ShouldBackgroundClone() const;
    virtual void Unk_6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;
    virtual NiAVObject* Get3D2() const;
    virtual bool Is3rdPersonVisible() const;
    virtual bool PopulateGraphProjectsToLoad() const;
    virtual NiPoint3 GetBoundMin() const;
    virtual NiPoint3 GetBoundMax() const;
    virtual void Unk_75();
    virtual bool InitNonNPCAnimation(NiNode& a_nodeForAnim);
    virtual bool CheckAndFixSkinAndBoneOrder(NiNode& a_nodeToTest);
    virtual void Unk_78();
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);
    virtual bool ShouldSaveAnimationOnUnloading() const;
    virtual bool ShouldSaveAnimationOnSaving() const;
    virtual bool ShouldPerformRevert() const;
    virtual void UpdateAnimation(float a_delta);
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;
    virtual const BSTSmartPointer<BipedAnim>& GetCurrentBiped() const;
    virtual void SetBiped(const BSTSmartPointer<BipedAnim>& a_biped);
    virtual void RemoveWeapon(BIPED_OBJECT equipIndex);
    virtual void Unk_83();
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
    virtual void Unk_94();
    virtual void TryUpdateActorLastSeenTime();
    virtual void Unk_96();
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
};

class Projectile : public TESObjectREFR
{
public:
    void Kill();

    std::uint8_t unk30[0x16C];
    float livingTime; // 19C
};
static_assert(offsetof(Projectile, livingTime) == 0x19C, "projectile lifetime offset");


template <class T> class NiPointer;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() = default;
    BSPointerHandle(const BSPointerHandle& a_rhs) : _handle(a_rhs._handle) {}
    BSPointerHandle& operator=(const BSPointerHandle&) = default;

    bool get(NiPointer<T>& a_out);

    std::uint32_t _handle;
};

using ProjectileHandle = BSPointerHandle<Projectile>;
using ActorHandle = BSPointerHandle<Actor>;
extern std::uint32_t kNullHandle;

template <class T>
class NiPointer
{
public:
    ~NiPointer() { TryDetach(); }

    T* get() const noexcept { return _ptr; }
    explicit constexpr operator bool() const noexcept { return static_cast<bool>(_ptr); }
    constexpr T* operator->() const noexcept { return _ptr; }

private:
    void TryDetach()
    {
        if (_ptr) {
            _ptr->DecRefCount();
            _ptr = nullptr;
        }
    }

    T* _ptr = nullptr;
};

struct BSPointerHandleManager;

template <class T, class Manager = BSPointerHandleManager>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    static void GetHandle(BSPointerHandle<T>& a_out, T* a_ref);
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);
};

template <class T>
class BSPointerHandleSmartPointer : public NiPointer<typename T::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename T::value_type>& a_handle)
    {
        T::GetSmartPointer(a_handle, *this);
    }

    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename T::value_type>& a_handle)
    {
        a_handle.get(*this);
    }
};

std::int32_t GetMaxPlayerPlaceableRunes();
extern const float g_unkFloat;

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_size) const = 0;
        virtual bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_front, std::uint32_t a_shift,
            std::uint32_t a_back, std::uint32_t a_size) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AppendIndex(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity,
        std::uint32_t a_size);

    std::uint32_t size() const noexcept { return _size; }

private:
    std::uint32_t _size;
};

class BSTArrayHeapAllocator
{
public:
    void* _data;
    std::uint32_t _capacity;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_target) : owner(a_target) {}
    ~BSTArrayAllocatorFunctor() override {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_size) const override;
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_front, std::uint32_t a_shift,
        std::uint32_t a_back, std::uint32_t a_size) const override;
    void Deallocate() const override;

    Allocator* owner;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->_data)[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->_data)[a_index]; }

    void push_back(const T& a_value)
    {
        std::uint32_t index;
        {
            BSTArrayAllocatorFunctor<Allocator> allocator(this);
            index = AppendIndex(allocator, this->_capacity, sizeof(T));
        }
        if (index != UINT32_MAX) {
            (*this)[index] = a_value;
        }
    }
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class FindReplacementSlotFunctor
{
public:
    FindReplacementSlotFunctor() : unk00(UINT32_MAX), unk04(g_unkFloat) {}

    BSContainer::ForEachResult operator()(const ProjectileHandle& a_handle, std::uint32_t a_index)
    {
        auto result = BSContainer::ForEachResult::kContinue;
        {
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile>> ref(a_handle);
            if (!ref.get()) {
                result = BSContainer::ForEachResult::kStop;
                unk00 = a_index;
            } else if (ref.get()->livingTime > unk04) {
                unk04 = ref.get()->livingTime;
                unk00 = a_index;
            }
        }
        return result;
    }

    std::uint32_t QReplacementIndex() const noexcept { return unk00; }

private:
    std::uint32_t unk00;
    float unk04;
};

class AIProcess
{
public:
    InventoryEntryData* GetLeftHand() const;
    InventoryEntryData* GetRightHand() const;
};

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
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
    virtual void Unk_B3();
    virtual void Unk_B4();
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
    virtual void Unk_C4();
    virtual void Unk_C5();
    virtual void Unk_C6();
    virtual float GetAcrobatics() const;
    virtual bhkCharacterController* Move(float a_arg2, const NiPoint3& a_position);
    virtual void Unk_C9();
    virtual void OnArmorActorValueChanged();
    virtual ObjectRefHandle DropObject(const TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);
    virtual void PickUpObject(TESObjectREFR* a_object, std::int32_t a_count, bool a_arg3, bool a_playSound);
    virtual void AttachArrow(const BSTSmartPointer<BipedAnim>& a_biped);
    virtual void DetachArrow(const BSTSmartPointer<BipedAnim>& a_biped);
    virtual bool AddShout(TESShout* a_shout);
    virtual void UnlockWord(TESWordOfPower* a_power);
    virtual void Unk_D1();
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
    virtual void Unk_E9();
    virtual void Unk_EA();
    virtual float GetRunSpeed();
    virtual float GetJogSpeed();
    virtual float GetFastWalkSpeed();
    virtual float GetWalkSpeed();
    virtual void WeaponSwingCallBack();
    virtual void SetActorStartingPosition();
    virtual bool MoveToHigh();
    virtual bool MovetoLow();
    virtual bool MovetoMiddleLow();
    virtual bool MoveToMiddleHigh();
    virtual bool HasBeenAttacked() const;
    virtual void SetBeenAttacked(bool a_set);
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_arg3);
    virtual bool IsAtPoint(const NiPoint3& a_point, float a_radius, bool a_expandRadius, bool a_alwaysTestHeight);
    virtual bool IsInFaction(const TESFaction* faction) const;

    void UpdateFactionsA(bool a_ref);

    std::uint8_t unk30[0xC8];
    AIProcess* currentProcess; // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "current process offset");

void CreateRefHandleId(ActorHandle& a_out, Actor* a_ref);
extern bool g_unk;

class PlayerCharacter : public Actor
{
public:
    void TrackRune(Projectile* a_ref);
    void SetAssumedIdentity(Actor* a_ref);
    bool ClearAssumedIdentity(Actor* a_ref);
    Actor* GetAssumedIdentity() const;
    void Function75b9d0();
    bool IsInFaction(const TESFaction* a_faction) const override;

    float Unk00(InventoryEntryData* a_handEntry, std::uint32_t a_rightHand);
    static void Unk01(float a_a, float a_b, bool a_flag00, bool a_flag01);

    template <class Visitor>
    void ForEachRune(Visitor& a_runeVisitor) const
    {
        for (std::uint32_t index = 0; index < runesCast.size(); ++index) {
            if (a_runeVisitor(runesCast[index], index) == BSContainer::ForEachResult::kStop) {
                break;
            }
        }
    }

    std::uint8_t unk100[0x438];
    BSTArray<ProjectileHandle> runesCast; // 538 in this build
    std::uint8_t unk550[0x5BC];
    ActorHandle assumedIdentity; // B0C in this build
};
static_assert(offsetof(PlayerCharacter, runesCast) == 0x538, "tracked runes offset");
static_assert(offsetof(PlayerCharacter, assumedIdentity) == 0xB0C, "assumed identity handle offset");
