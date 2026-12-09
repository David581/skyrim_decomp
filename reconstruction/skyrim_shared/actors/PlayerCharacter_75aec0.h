// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// RELATIONSHIP_LEVEL, kLover, kAlly, kConfidant, kFriend, kAcquaintance, kRival, kFoe, kEnemy, kArchnemesis, FACTION_DATA, Flag, kCanBeOwner, flags, data, CanBeOwner, RE::FriendshipFactionsStruct, friendCounts, BSTHashMap, factionOwnerFriendsMap, CRC32Calculator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The SizeOf64 name comes from a relocation constant in include/RE/Offsets.h, not a prototype.
// BSTScatterTableEntry, BSTScatterTableBase, GetAt, HashToEntry, SetAt, SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(tesv-2013-map)
// BGSRelationship::GetFavorPointsValue: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSRelationship: EXE_RTTI
// Find, BSTHashMap::GetAtWithHash, Entry, Key, Value, table, capacity, freeCount, freeIndex, sentinel, entries, key, value, next, unk00, unk18: GUESS(low)
// hash, index, entry, previousValue, crc, keyData: GUESS(low)
// Adapted bodies: BSTHashMap::SetAt follows the project-original SkyrimVM_9da5f0.h, specialized for this map. TESFaction::CanBeOwner, treated as adapted: it has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESFaction.cpp:11 (CanBeOwner), MIT (the owner flag tested in the faction data).
// Adapted bodies: BSHandleRefObject::QRefCount, treated as adapted: it has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:32 (QRefCount), MIT (the reference count masked to its low bits); BSPointerHandle::get_handle from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:230 (MIT); BSPointerHandle::operator= from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:132 (MIT). BSTArrayBase::set_size and empty follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:43 and :39 (empty) (MIT).
// Actor, TESFaction: EXE_RTTI
// PlayerCharacter, Projectile, TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, TESWorldSpace: EXE_RTTI
// PlayerCharacter::SetAssumedIdentity: SYMBOLS(tesv-2013-map)
// ClearAssumedIdentity: SYMBOLS(tesv-2013-map)
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandleManagerInterface, GetHandle, get_handle, a_ptr, HandleManager, Manager, equipIndex, currentMapMarkers, cachedWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, ProjectileHandle, _refCount, QRefCount, kRefCountMask, DeleteThis, runesCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNullHandle, unk100, unk550, unk08, unk0C, unk30, a_out, cleared, result, unk488, unk520, unk640, world, singleton, a_ownerFaction, a_level, counts, count: GUESS(low)
// AIProcess, InventoryEntryData, currentProcess, ActorHandle, assumedIdentity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateFactionsA: GUESS(low)
// NiRefObject::~NiRefObject, TESForm::~TESForm, bhkCharacterController, hkpCollidable, hkVector4, MagicSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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
// TESObjectREFR::RemoveItem, TESObjectREFR::RemoveWeapon, TESObjectREFR::ResetInventory, TESObjectREFR::Set3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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
// PackageLocation, TESActorBase, TESAmmo, TESBoundObject, TESFile, TESObjectCELL, TESPackage, TESShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo, TESWordOfPower, TargetEntry, TrapData, TrapEntry, TrespassPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_activator, a_activatorRef, a_allowFromFurniture, a_allowParentGroups, a_alpha, a_alwaysTestHeight, a_amount, a_angleX, a_angleZ: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_attach3D, a_av, a_backgroundLoading, a_biped, a_branch, a_buf, a_bufLen, a_cause, a_cell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_changeFlags, a_collidable, a_combatMode, a_controller, a_count, a_createEditorID, a_createdPackage, a_currentOnly, a_data, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_deltaTime, a_direction, a_draw, a_dropLoc, a_enable, a_endSceneAction, a_expandRadius, a_extraList, a_faction, a_fallback, a_fireNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_firstPerson, a_flag, a_fleeFromDist, a_fleeRef, a_fleeToDist, a_forceEquip, a_forceGreet, a_forceRec, a_form, a_fromRefr, a_furniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_goToJail, a_group, a_id, a_ignoreRaceSettings, a_includeCameraOffset, a_item, a_keyword, a_knows, a_leveledOnly, a_loc1, a_loc2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_location, a_mod, a_moveToRef, a_node, a_nodeForAnim, a_nodeToTest, a_notEssential, a_obj3D, a_object, a_objectHealth, a_origin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_outPos, a_outRot, a_outWorldOrCell, a_package, a_pickup, a_playAnim, a_playSound, a_point, a_points, a_pos, a_position, a_power: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_queue3DTasks, a_radius, a_realJail, a_reason, a_refraction, a_removeInventory, a_removeStolenItems, a_resetInventory, a_response: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rotate, a_runOnce, a_scene, a_set, a_shotCount, a_shout, a_size, a_source, a_srcForm, a_str, a_tag, a_target, a_targetCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_targetRef, a_tempPackage, a_template, a_topic, a_trap, a_trespassPackage, a_type, a_unused, a_updateCharController, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_use, a_velocity, a_velocityTime, a_violent, a_warp, a_waterHeight, faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk00, Function75b9d0, Unk01, g_unk, GetLeftHand, GetRightHand, a_handEntry, a_rightHand, a_a, a_b, a_flag00, a_flag01, left, right: GUESS(low)
// Function75b060, Function75b510, a_markers: GUESS(low)
// AddOwnerFactionFriendship, RemoveOwnerFactionFriendship, GetWorldSpace, RefreshMapMarkerArray, ClearMapMarkerArray: SYMBOLS(tesv-2013-map)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size, _handle, BSUntypedPointerHandle, ObjectRefHandle, BSScrapArray, BSScrapArrayAllocator, empty, set_size, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FREE_LIST_BITS, AGE_SHIFT, value_type, T, Handle, Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::AppendTo, BSTArray::Clear, BSTArrayHeapAllocator::Deallocate: SYMBOLS(tesv-2013-map)
// OtherAllocator: GUESS(low)
// Shared partial declarations for the friendship, map marker, and assumed identity units.
#pragma once

#include <cstddef>
#include <cstdint>

struct FACTION_DATA
{
    enum Flag : std::uint32_t
    {
        kCanBeOwner = 1u << 15
    };

    std::uint32_t flags;
};

class TESFaction
{
public:
    // Test whether the faction can own property.
    bool CanBeOwner() const
    {
        return (data.flags & FACTION_DATA::kCanBeOwner) != 0;
    }

    std::uint8_t unk00[0x58];
    FACTION_DATA data;
};

class BGSRelationship
{
public:
    enum class RELATIONSHIP_LEVEL
    {
        kLover = 0,
        kAlly = 1,
        kConfidant = 2,
        kFriend = 3,
        kAcquaintance = 4,
        kRival = 5,
        kFoe = 6,
        kEnemy = 7,
        kArchnemesis = 8
    };

    static std::uint32_t GetFavorPointsValue(std::int32_t index);
};

namespace CRC32Calculator
{
    void SizeOf64(std::uint32_t& crc, const void* keyData);
}

namespace RE
{
    struct FriendshipFactionsStruct
    {
        // The explicit zeroing constructor preserves the initialization unwind coverage.
        FriendshipFactionsStruct() : friendCounts{} {}

        std::uint16_t friendCounts[4];
    };
}

template <class Key, class Value>
struct BSTScatterTableEntry
{
    Key key;
    Value value;
    BSTScatterTableEntry* next;
};

template <class Value>
struct NoOpPreviousValueFunctor
{
    void operator()(const Value& value) const;
};

template <class Key, class Value>
class BSTScatterTableBase
{
    using Entry = BSTScatterTableEntry<Key, Value>;

public:
    // Find the entry for a key.
    const Entry* Find(Key key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, key);
        const Entry* entry = HashToEntry(hash);
        if (!entry) {
            return nullptr;
        }
        do {
            if (entry->key == key) {
                return entry;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return nullptr;
    }

    // Find the entry when the caller already has the hash.
    const Entry* Find(Key key, std::uint32_t hash) const
    {
        const Entry* entry = HashToEntry(hash);
        if (!entry) {
            return nullptr;
        }
        do {
            if (entry->key == key) {
                return entry;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return nullptr;
    }

    bool SetAtImpl(const Key& key, const Value& value, NoOpPreviousValueFunctor<Value>& previousValue);

private:
    // Return the occupied bucket at this hash, or null if no chain starts there.
    const Entry* HashToEntry(std::uint32_t hash) const
    {
        if (entries) {
            const Entry* entry = &entries[(capacity - 1) & hash];
            if (entry->next) {
                return entry;
            }
        }
        return nullptr;
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeIndex;
    Entry* sentinel;
    std::uint64_t unk18;
    Entry* entries;
};

template <class Key, class Value>
class BSTHashMap
{
public:
    bool GetAt(const Key& key, Value& value) const
    {
        if (const auto* entry = table.Find(key)) {
            value = entry->value;
            return true;
        }
        return false;
    }

    // Copy the stored value for a lookup with a precomputed hash.
    bool GetAtWithHash(Key key, Value& value, std::uint32_t hash) const
    {
        if (const auto* entry = table.Find(key, hash)) {
            value = entry->value;
            return true;
        }
        return false;
    }

    bool SetAt(const Key& key, const Value& value)
    {
        NoOpPreviousValueFunctor<Value> previousValue;
        return table.SetAtImpl(key, value, previousValue);
    }

private:
    std::uint64_t unk00;
    BSTScatterTableBase<Key, Value> table;
};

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

class TESWorldSpace;

class TESObjectREFR;

template <std::uint32_t FREE_LIST_BITS = 21, std::uint32_t AGE_SHIFT = 5>
class BSUntypedPointerHandle
{
public:
    using value_type = std::uint32_t;

    value_type _handle;
};

template <class T, class Handle = BSUntypedPointerHandle<>>
class BSPointerHandle;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class BSTArrayHeapAllocator
{
protected:
    void Deallocate();
    void* _data;
    std::uint32_t _capacity;
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "array heap allocator size");

class BSTArrayBase
{
public:
    // Report whether there are any entries.
    bool empty() const
    {
        return _size == 0;
    }

protected:
    void set_size(std::uint32_t a_size)
    {
        _size = a_size;
    }

private:
    std::uint32_t _size;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Release allocated storage and clear the logical size.
    void Clear()
    {
        if (this->_data != nullptr) {
            this->Deallocate();
            this->set_size(0);
        }
    }

    template <class OtherAllocator>
    bool AppendTo(BSTArray<T, OtherAllocator>& a_markers) const;
};

class BSScrapArrayAllocator;

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

template <class T> class BSTSmartPointer;

using FormID = std::uint32_t;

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

    TESWorldSpace* GetWorldSpace() const;
};

template <class T, class Handle>
class BSPointerHandle
{
public:
    BSPointerHandle() = default;
    BSPointerHandle(const BSPointerHandle&) = default;
    BSPointerHandle& operator=(const BSPointerHandle&) = default;
    BSPointerHandle& operator=(T* a_rhs)
    {
        get_handle(a_rhs);
        return *this;
    }

    Handle _handle;

private:
    void get_handle(T* a_ptr);
};

using ProjectileHandle = BSPointerHandle<Projectile>;
using ActorHandle = BSPointerHandle<Actor>;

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

extern std::uint32_t kNullHandle;
extern bool g_unk;

void CreateRefHandleId(ActorHandle& a_out, Actor* a_ref);

class HandleManager;

template <class T, class Manager = HandleManager>
class BSPointerHandleManagerInterface
{
public:
    static BSPointerHandle<T> GetHandle(T* a_ptr);
};

template <class T, class Manager>
inline BSPointerHandle<T> BSPointerHandleManagerInterface<T, Manager>::GetHandle(T* a_ptr)
{
    BSPointerHandle<T> result;
    if (a_ptr->QRefCount() == 0) {
        result._handle._handle = kNullHandle;
    } else {
        CreateRefHandleId(result, a_ptr);
    }
    return result;
}

template <class T, class Handle>
inline void BSPointerHandle<T, Handle>::get_handle(T* a_ptr)
{
    *this = BSPointerHandleManagerInterface<T>::GetHandle(a_ptr);
}

class PlayerCharacter : public Actor
{
public:
    void AddOwnerFactionFriendship(const TESFaction* a_ownerFaction, BGSRelationship::RELATIONSHIP_LEVEL a_level);
    void RemoveOwnerFactionFriendship(const TESFaction* a_ownerFaction, BGSRelationship::RELATIONSHIP_LEVEL a_level);
    std::int32_t Function75b060(TESFaction* a_ownerFaction) const;

    void RefreshMapMarkerArray();
    void ClearMapMarkerArray();
    void Function75b510(BSScrapArray<ObjectRefHandle>& a_markers);

    void SetAssumedIdentity(Actor* a_ref);
    bool ClearAssumedIdentity(Actor* a_ref);

    void Function75b9d0();
    float Unk00(InventoryEntryData* a_handEntry, std::uint32_t a_rightHand);
    static void Unk01(float a_a, float a_b, bool a_flag00, bool a_flag01);

    static PlayerCharacter* singleton;

    std::uint8_t unk100[0x358];
    BSTHashMap<const TESFaction*, RE::FriendshipFactionsStruct> factionOwnerFriendsMap; // 458
    std::uint8_t unk488[0x80];
    BSTArray<ObjectRefHandle> currentMapMarkers; // 508
    std::uint8_t unk520[0x18];
    BSTArray<ProjectileHandle> runesCast; // 538
    std::uint8_t unk550[0xE8];
    TESWorldSpace* cachedWorldSpace; // 638
    std::uint8_t unk640[0x4CC];
    ActorHandle assumedIdentity; // B0C
};

static_assert(offsetof(PlayerCharacter, factionOwnerFriendsMap) == 0x458, "faction friends map offset");
static_assert(offsetof(PlayerCharacter, runesCast) == 0x538, "tracked runes offset");
static_assert(offsetof(PlayerCharacter, assumedIdentity) == 0xB0C, "assumed identity handle offset");
