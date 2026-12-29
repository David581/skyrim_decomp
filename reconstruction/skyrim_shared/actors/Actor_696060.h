// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; the sources of the included shared headers; Fallout 3 and Fallout 4 siblings, the Fallout 4 body of this function was read).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; the class views follow the merged headers skyrim_shared/actors/Actor_693200.h and Actor_67f7b0.h, the lock and the handle constructor follow skyrim_shared/actors/Actor_688ba0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), in the form of the merged unit skyrim_shared/actors/Actor_688ba0 (MIT); ActorHandle::ActorHandle and Actor::SetEssentialDown follow the merged units skyrim_shared/actors/Actor_688ba0 and Actor_693940 (MIT); ActorProcess::GetCurrentActorPackage, Actor::IsCurrentPackageType and the test of the package made at run time in Actor::MoveToMiddleHigh from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp (GetRegularPackage, IsRunningPackageType and Actor::MovetoMiddleHigh there; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:978 Actor::MovetoMiddleHigh, with its accessors, adapted as listed above; :300 resembles Actor::GetProcessLevel (nothing was adapted from that one; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AutoMemContext: from bscore/AutoMemContext.h; BSSpinLock, a_pauses: from bscore/BSSpinLock.h; BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h; NiPoint3: from gamebryo/nimain/NiPoint3_7fe600.h; labelled there
// BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock, attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN EXE_RTTI; partial view, the declarations as in the merged header skyrim_shared/forms/TESForm_262b20.h
// TESForm::~TESForm, TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle, TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete, TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem, TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::Copy, TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::IsParentForm, TESForm::IsParentFormTree, TESForm::IsFormTypeChild, TESForm::Activate, TESForm::SetFormID, TESForm::GetObjectTypeName, TESForm::QAvailableInGame, a_type, a_targetRef, a_activatorRef, a_arg3, a_object, a_targetCount, a_id, a_updateFile, a_createEditorID, a_arg2, a_changeFlags, a_buf, a_bufLen, a_set, a_tag, a_srcForm, a_form, a_allowParentGroups, a_currentOnly, a_group, a_str, sourceFiles, formFlags, formID, inGameFormFlags, formType, FormType, BGSLoadFormBuffer, BGSSaveFormBuffer, BSFixedString, FORM, FORM_GROUP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, a_mod, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject: EXE_RTTI
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// Actor, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, MovementControllerAI, MovementControllerNPC, IMovementMessageInterface, IMovementMotionDrivenControl: STANDIN EXE_RTTI; partial views
// ActorPackage, TESPackage, PACKAGE_DATA, TESObjectCELL, ExtraDataList, InventoryChanges, InventoryEntryData, PlayerCharacter, TESDataHandler, ProcessLists, Calendar, BGSSaveLoadGame: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// Actor::MoveToMiddleHigh, Actor::SetLifeState, Actor::RestoreActorValue, Actor::GetActorValueModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SetLifeState, RestoreActorValue and GetActorValueModifier as in the merged unit skyrim_shared/actors/Actor_693940.h
// PauseCurrentDialogue, IsDead, DrawWeaponMagicHands, IsInCombat, a_notEssential, a_draw: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual functions of RE/T/TESObjectREFR.h and RE/A/Actor.h
// parentCell, extraList, currentProcess, voiceTimer, movementController, boolBits, boolFlags, sitSleepState, lifeState, package, modifiedPackageFlag, packData, packFlags, packType, cellFlags, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState1, ActorState::actorState1, ActorState::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the ranges without a name are guesses
// ActorState::SetSitSleepState: GUESS(low); the virtual function takes a sit or sleep state
// IMovementMotionDrivenControl::SetMotionDriven: GUESS(low); as in the merged headers with this interface
// ACTOR_LIFE_STATE, SIT_SLEEP_STATE, PROCESS_TYPE, ACTOR_VALUE_MODIFIER, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their values
// PACKAGE_TYPE, kAlarm, kTrespass, kGetUpFromChairBed, kInGameDialogue: CRASHLOGGER_PDB(59818@2026.10.24)
// kInRandomScene, kInBleedoutAnimation, kIsTrespassingBit, kGuardBit, kForceUpdateQuestTargetBit: CRASHLOGGER_PDB(59818@2026.10.24); the flag names of its generated Actor headers
// Actor::SetCurrentSceneActionComplete, ActorProcess::SetProcessLevelMiddleHigh, ActorProcess::ClearRunOncePackage, ActorProcess::SetEquippedHandItem, Calendar::GetHour, ExtraDataList::GetInventoryChanges, ExtraDataList::data, ExtraDataList::presence, MovementControllerAI::arbiters, MovementControllerAI::agents: CRASHLOGGER_PDB(59818@2026.10.24); without the old-build address suffixes
// ActorProcess::GetPackageThatIsRunning, ActorProcess::GetActorPackageThatIsRunning, ActorProcess::GetRunOncePackage, ActorProcess::GetTarget, ActorProcess::IsTalkingToPlayer, ActorProcess::StopInteractingIfAllowed, ActorProcess::ActivateLastExteriorDoor, ActorProcess::RefreshHavokState, ActorProcess::RefreshHealthAndGhostBits: GUESS(low); the names merged units give these addresses
// Actor::IsFollowing, Actor::Repath, TESPackage::GetIsCreated: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess::CheckforNewPackage, ActorProcess::GetCurrentActorPackage: GUESS(low); after the names in AIProcess, the class of the Fallout 4 sibling that corresponds
// Actor::IsCurrentPackageType: GUESS(low); the name as in the merged unit skyrim_shared/actors/Actor_6951a0.h
// TESObjectREFR::location: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Actor::EndCurrentPackage, Actor::GetActorHandle, TESObjectCELL::IsOwner, TESDataHandler::IsClearingData, ProcessLists::RemoveAliveActor: GUESS(low); the names merged units give these addresses
// ActorHandle, ObjectRefHandle, ObjectRefHandlePtr, g_invalidHandle219e55c, CreateRefHandle17e4b0, a_outHandle, a_ref, kLiveCountMask: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_688ba0.h
// currentThread, sleeps, acquired, kFastSpins, locker, kMoveContext, kHealth, kOffersServices, kUnk09, kBothFlags, kIsInterior, kLoadingBit, kUnkFormBit, kUnkSlot, ExtraDataList::writerThread, ExtraDataList::lock, MovementControllerAI::refCount: GUESS(low)
// ActorProcess::currentPackage, ActorProcess::processLevel, ActorProcess::lastCheckHour48, BGSSaveLoadGame::unk340, unkNN, SlotNN, every FunctionNNNNNN, TestBit, GetProcessLevel, AsActor, SetEssentialDown, the g_ globals and the other parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The base of every form and form component.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
    virtual void InitializeDataComponent() = 0;  // 01
    virtual void ClearDataComponent() = 0;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent community size");

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
struct FORM;
struct FORM_GROUP;
class TESBoundObject;
class TESFile;
class TESObjectREFR;

enum class FormType : std::uint8_t;

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                                       // 00
    void                   InitializeDataComponent() override;                 // 01
    void                   ClearDataComponent() override;                      // 02
    void                   CopyComponent(BaseFormComponent* a_rhs) override;             // 03
    virtual void           InitializeData();                                   // 04
    virtual void           ClearData();                                        // 05
    virtual bool           Load(TESFile* a_mod);                               // 06
    virtual bool           LoadPartial(TESFile* a_mod);                        // 07
    virtual bool           LoadEdit(TESFile* a_mod);                           // 08
    virtual TESForm*       CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool           AddChange(std::uint32_t a_changeFlags);             // 0A
    virtual void           RemoveChange(std::uint32_t a_changeFlags);          // 0B
    virtual bool           FindInFileFast(TESFile* a_mod);                     // 0C
    virtual bool           CheckSaveGame(BGSSaveFormBuffer* a_buf);            // 0D
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                 // 0E
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                 // 0F
    virtual void           InitLoadGame(BGSLoadFormBuffer* a_buf);             // 10
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);           // 11
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                   // 12
    virtual void           InitItemImpl();                                     // 13
    virtual TESFile*       GetDescriptionOwnerFile() const;                    // 14
    virtual FormType       GetSavedFormType() const;                           // 15
    virtual void           GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool           GetKnown() const;                                   // 17
    virtual bool           GetRandomAnim() const;                              // 18
    virtual bool           GetPlayable() const;                                // 19
    virtual bool           IsHeadingMarker() const;                            // 1A
    virtual bool           GetDangerous() const;                               // 1B
    virtual bool           QHasCurrents() const;                               // 1C
    virtual bool           GetObstacle() const;                                // 1D
    virtual bool           QIsLODLandObject() const;                           // 1E
    virtual bool           GetOnLocalMap() const;                              // 1F
    virtual bool           GetMustUpdate() const;                              // 20
    virtual void           SetOnLocalMap(bool a_set);                          // 21
    virtual bool           GetIgnoredBySandbox() const;                        // 22
    virtual void           SetDelete(bool a_set);                              // 23
    virtual void           SetAltered(bool a_set);                             // 24
    virtual void           SaveObjectBound();                                  // 25
    virtual void           LoadObjectBound(TESFile* a_mod);                    // 26
    virtual bool           IsBoundObject() const;                              // 27
    virtual bool           IsObject() const;                                   // 28
    virtual bool           IsMagicItem() const;                                // 29
    virtual bool           IsWater() const;                                    // 2A
    virtual TESObjectREFR* AsReference1();                                     // 2B
    virtual const TESObjectREFR* AsReference2() const;                         // 2C
    virtual std::uint32_t  GetRefCount() const;                                // 2D
    virtual const char*    GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void           Copy(TESForm* a_srcForm);                           // 2F
    virtual bool           BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void           CreateGroupData(FORM* a_form, FORM_GROUP* a_group); // 31
    virtual const char*    GetFormEditorID() const;                            // 32
    virtual bool           SetFormEditorID(const char* a_str);                 // 33
    virtual bool           IsParentForm();                                     // 34
    virtual bool           IsParentFormTree();                                 // 35
    virtual bool           IsFormTypeChild(FormType a_type);                   // 36
    virtual bool           Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void           SetFormID(std::uint32_t a_id, bool a_updateFile);   // 38
    virtual const char*    GetObjectTypeName() const;                          // 39
    virtual bool           QAvailableInGame() const;                           // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;
class NiAVObject;
class PlayerCharacter;
class TESObjectREFR;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock. The owner only adds a hold; another thread polls once, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    constexpr std::uint32_t kFastSpins = 10000;

    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < kFastSpins) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a lock for the lifetime of the object. Declared again: the merged Actor_688ba0.h, which has this form, also brings an
// Actor without the members used here.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) :
        _lock(a_lock)
    {
        _lock.Lock();
    }

    // Releases the lock.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

// How much of an actor is simulated.
enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0,
    kMiddleHigh = 1,
    kMiddleLow = 2,
    kLow = 3
};

// Whether an actor lives, and if not quite, how.
enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0,
    kDying = 1,
    kEssentialDown = 7
};

// Whether an actor stands, sits or sleeps.
enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

// The part of an actor value that a change goes to.
enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kDamage = 2
};

constexpr std::int32_t kHealth = 24;  // the actor value of the health

// What kind of package an actor runs.
enum class PACKAGE_TYPE : std::uint8_t
{
    kAlarm = 21,
    kTrespass = 23,
    kGetUpFromChairBed = 26,
    kInGameDialogue = 28
};

// The handle that names no reference.
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// guess: fills the handle of the reference, creating one when there is none
void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

// Names an actor.
class ActorHandle
{
public:
    static constexpr std::uint32_t kLiveCountMask = 0x3FF;

    // The handle of an actor; the empty handle when nothing counts the actor.
    explicit ActorHandle(Actor* a_actor);

    std::uint32_t handle;  // 00
};

// Names a reference.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    // The empty handle.
    ObjectRefHandle() { handle = g_invalidHandle219e55c; }

    explicit operator bool() const { return handle != 0; }
};

using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    PACKAGE_TYPE  packType;   // 04
};

// A task that an actor carries out. Partial view.
class TESPackage : public TESForm
{
public:
    bool GetIsCreated() const;  // callee at 0x497360

    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

// The package that an actor runs, with what has been changed about it.
struct ActorPackage
{
    static constexpr std::uint32_t kOffersServices = 1u << 0;
    static constexpr std::uint32_t kUnk09 = 1u << 9;
    static constexpr std::uint32_t kBothFlags = kOffersServices | kUnk09;

    std::uint64_t unk00;                // 00
    TESPackage*   package;              // 08
    std::uint32_t unk10[5];             // 10
    std::uint32_t modifiedPackageFlag;  // 24
    std::uint64_t unk28;                // 28
};
static_assert(offsetof(ActorPackage, modifiedPackageFlag) == 0x24, "ActorPackage::modifiedPackageFlag offset");
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

// One kind of item in an inventory.
class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    TESBoundObject* object;      // 00
    void*           extraLists;  // 08
    std::int32_t    countDelta;  // 10
    std::uint32_t   unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class InventoryChanges
{
public:
    static constexpr std::uint32_t kUnkSlot = 0x20;

    InventoryEntryData* Function236bb0(std::uint32_t a_slot, bool a_arg2, bool a_arg3, bool a_left);  // callee at 0x236bb0; presumably makes an entry for the item worn in one hand
};

// Partial view of the extra-data list on a reference.
class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x164c20
    void              Function16edb0();       // callee at 0x16edb0; removes one kind of extra data

    void*         unk00;         // 00
    void*         data;          // 08
    void*         presence;      // 10
    std::uint32_t writerThread;  // 18
    std::uint32_t lock;          // 1C
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view, up to the flags of the cell.
class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint32_t kUnkFormBit = 13;  // a bit of formFlags

    bool IsOwner(Actor* a_actor);  // callee at 0x2bb630

    bool IsInteriorCell() const { return (cellFlags & kIsInterior) != 0; }

    static constexpr std::uint16_t kIsInterior = 1u << 0;

    std::uint64_t unk20[4];   // 20
    std::uint16_t cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// The part of an actor that runs its AI. Partial view.
class ActorProcess
{
public:
    bool            CheckforNewPackage(Actor* a_actor, bool a_force);                            // callee at 0x6e8240
    ObjectRefHandle GetTarget() const;                                                           // callee at 0x6e9700
    TESPackage*     GetPackageThatIsRunning();                                                   // callee at 0x6e9a80
    bool            Function6ea000() const;                                                      // callee at 0x6ea000; reads one bit of the low process flags
    void            SetProcessLevelMiddleHigh();                                                 // callee at 0x6f04f0
    void            Function6f1190();                                                            // callee at 0x6f1190
    bool            IsTalkingToPlayer() const;                                                   // callee at 0x6f5180
    void            RefreshHavokState(Actor* a_actor);                                           // callee at 0x6f5ec0
    bool            ActivateLastExteriorDoor(Actor* a_actor);                                    // callee at 0x6f6e40
    bool            Function6f7190() const;                                                      // callee at 0x6f7190; reads one flag of the high process
    bool            SetEquippedHandItem(InventoryEntryData* a_entry, bool a_inLeftHand, NiAVObject* a_root);  // callee at 0x720740
    TESPackage*     GetRunOncePackage() const;                                                   // callee at 0x721f50
    void            ClearRunOncePackage(Actor* a_actor);                                         // callee at 0x722000; the callers pass the actor, which it does not read
    ActorPackage*   GetActorPackageThatIsRunning();                                              // callee at 0x7220d0
    void            StopInteractingIfAllowed(Actor* a_actor);                                    // callee at 0x722280
    void            Function723ff0(Actor* a_actor);                                              // callee at 0x723ff0
    void            Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ObjectRefHandle& a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0
    ObjectRefHandle Function725300() const;                                                      // callee at 0x725300; presumably the furniture in use
    void            RefreshHealthAndGhostBits(Actor* a_actor);                                   // callee at 0x727b20

    // The package chosen for the actor with its changes, null while none is chosen.
    const ActorPackage* GetCurrentActorPackage() const { return currentPackage.package ? &currentPackage : nullptr; }

    std::uint64_t unk000[3];        // 000
    ActorPackage  currentPackage;   // 018
    float         lastCheckHour48;  // 048
    std::uint8_t  unk04C[0xEB];     // 04C
    std::uint8_t  processLevel;     // 137
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");
static_assert(offsetof(ActorProcess, lastCheckHour48) == 0x48, "ActorProcess::lastCheckHour48 offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

// An object placed in the world. The names of the virtual functions called SlotNN are not needed here.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81();
    virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    // The reference as an actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint64_t  unk30[4];    // 30
    std::uint32_t  unk50;       // 50
    NiPoint3       location;    // 54
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68
    ExtraDataList  extraList;   // 70
    std::uint64_t  unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: of the virtual functions only the destructor is declared.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: of the virtual functions only the destructor is declared.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct ActorState1
{
    std::uint32_t unk00 : 14;         // 0:00
    SIT_SLEEP_STATE sitSleepState : 4;  // 0:14
    std::uint32_t unk18 : 3;          // 0:18
    ACTOR_LIFE_STATE lifeState : 4;     // 0:21
    std::uint32_t unk25 : 7;          // 0:25
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

class ActorState
{
public:
    virtual ~ActorState();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual bool SetSitSleepState(SIT_SLEEP_STATE a_state);  // 14

    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }
    SIT_SLEEP_STATE  GetSitSleepState() const { return actorState1.sitSleepState; }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// The part of the movement controller before the interfaces named here.
class MovementControllerAI
{
public:
    virtual ~MovementControllerAI();  // 000

    std::uint32_t refCount;    // 008
    std::uint32_t unk00C;      // 00C
    void*         arbiters;    // 010
    std::uint64_t unk018[2];   // 018
    void*         agents;      // 028
    std::uint64_t unk030[30];  // 030
};
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");

class IMovementMessageInterface
{
public:
    virtual ~IMovementMessageInterface();  // 00
};

class IMovementMotionDrivenControl
{
public:
    virtual ~IMovementMotionDrivenControl();  // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void SetMotionDriven();           // 04
};

// Partial view, up to the interface used here.
class MovementControllerNPC :
    public MovementControllerAI,         // 000
    public IMovementMessageInterface,    // 120
    public IMovementMotionDrivenControl  // 128
{
};

// Partial view: the members after boolFlags are not declared.
class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    static constexpr std::uint32_t kForceUpdateQuestTargetBit = 13;     // a bit of boolBits
    static constexpr std::uint32_t kGuardBit = 30;                      // a bit of boolBits
    static constexpr std::uint32_t kInRandomScene = 1u << 4;            // a bit of boolFlags
    static constexpr std::uint32_t kInBleedoutAnimation = 1u << 6;      // a bit of boolFlags
    static constexpr std::uint32_t kIsTrespassingBit = 12;              // a bit of boolFlags

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3
    virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8();
    virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED();
    virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2();
    virtual void SlotF3();
    virtual bool MoveToMiddleHigh();  // compared: 0x696060;  // F4

    void        Function1e5f50(bool a_set);                                                    // callee at 0x1e5f50; sets or clears a form flag
    bool        Function2e5a50();                                                              // callee at 0x2e5a50; asks the extra data
    void        SetCurrentSceneActionComplete(bool a_isComplete);                              // callee at 0x2e6ab0
    void        Function676030();                                                              // callee at 0x676030
    void        EndCurrentPackage(bool a_keepRunOncePackage);                                  // callee at 0x687080
    ActorHandle GetActorHandle();                                                              // callee at 0x687400
    void        SetLifeState(ACTOR_LIFE_STATE a_state);                                        // callee at 0x693200
    bool        IsFollowing(Actor* a_actor);                                                   // callee at 0x69ff80
    void        Function6a0ee0();                                                              // callee at 0x6a0ee0
    void        Function6a1170();                                                              // callee at 0x6a1170
    void        Function6a2010(bool a_now);                                                    // callee at 0x6a2010; presumably stops the voice
    void        Repath();                                                                      // callee at 0x6b6a90
    void        RestoreActorValue(std::int32_t a_value, float a_amount);                       // callee at 0x6c47f0
    float       GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, std::int32_t a_value);  // callee at 0x6c5440
    void        Function6c9ec0(PROCESS_TYPE a_oldLevel, PROCESS_TYPE a_newLevel);              // callee at 0x6c9ec0
    void        Function6d98f0();                                                              // callee at 0x6d98f0

    // The level of the actor's process, kNone without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }

    // The package that the actor's process runs, null without a process.
    TESPackage* GetPackageThatIsRunning() const
    {
        TESPackage* running = nullptr;
        if (currentProcess) {
            running = currentProcess->GetPackageThatIsRunning();
        }
        return running;
    }

    // Whether a package of the given type is chosen for the actor.
    bool IsCurrentPackageType(PACKAGE_TYPE a_type) const
    {
        const TESPackage* const package = currentProcess ? currentProcess->currentPackage.package : nullptr;
        return package && package->packData.packType == a_type;
    }

    // Puts an essential actor down, or lets one that is down get up again: alive, healed of its damage and without the
    // bleedout animation. The merged unit Actor_693940 compares the same body as Actor::Function693940.
    void SetEssentialDown(bool a_down);

    std::uint64_t          unk0D0[3];           // 0D0
    std::uint32_t          boolBits;            // 0E8
    std::uint32_t          unk0EC[3];           // 0EC
    ActorProcess*          currentProcess;      // 0F8
    std::uint32_t          unk100[4];           // 100
    float                  voiceTimer;          // 110
    std::uint32_t          unk114[15];          // 114
    MovementControllerNPC* movementController;  // 150
    std::uint32_t          unk158[43];          // 158
    std::uint32_t          boolFlags;           // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "Actor::voiceTimer offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

inline ActorHandle::ActorHandle(Actor* a_actor)
{
    if ((a_actor->refCount & kLiveCountMask) == 0) {
        handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e4b0(&handle, a_actor);
    }
}

class PlayerCharacter : public Actor
{
public:
    bool Function749bd0(Actor* a_actor);  // callee at 0x749bd0
};

// The lists of actors by process level.
class ProcessLists
{
public:
    void Function77a790(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a790
    void Function77a890(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a890; presumably adds the actor to the list of the level
    void Function77a940(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a940; presumably takes the actor off the list of the level
    void RemoveAliveActor(const ActorHandle& a_handle);                      // callee at 0x77e4e0
};

// The game's date and time.
class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};

// Partial view, up to the flags of what is being saved or loaded.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kLoadingBit = 1;

    std::uint64_t unk000[104];  // 000
    std::uint32_t unk340;       // 340
};
static_assert(offsetof(BGSSaveLoadGame, unk340) == 0x340, "BGSSaveLoadGame::unk340 offset");

using ReferenceCallback = bool (*)(TESObjectREFR* a_reference, void* a_context);

// The callback's signature is a guess; only its address is used here.
bool Function6e65e0(TESObjectREFR* a_reference, void* a_context);  // external: 0x6e65e0

class TESDataHandler
{
public:
    // Runs the callback on the references around two positions of a cell.
    void Function1ba6c0(TESObjectCELL* a_cell, const NiPoint3* a_position, float a_radius, const NiPoint3* a_otherPosition,
        float a_otherRadius, ReferenceCallback a_callback, void* a_context);  // callee at 0x1ba6c0

    bool IsClearingData() const;  // callee at 0x1c2280
};

// guess: the lock that is held while an actor changes its process level
extern BSSpinLock       g_processLevelLock3242780;  // data at 0x3242780
extern TESDataHandler*  g_dataHandler219ded8;       // data at 0x219ded8
extern ProcessLists*    g_processLists219e570;      // data at 0x219e570
extern Calendar*        g_calendar21a05d0;          // data at 0x21a05d0
extern BGSSaveLoadGame* g_saveLoadGame3223e18;      // data at 0x3223e18
extern PlayerCharacter* g_player3230778;            // data at 0x3230778

inline void Actor::SetEssentialDown(bool a_down)
{
    if (a_down) {
        SetCurrentSceneActionComplete(false);
        SetLifeState(ACTOR_LIFE_STATE::kEssentialDown);
        return;
    }
    if (GetLifeState() == ACTOR_LIFE_STATE::kEssentialDown) {
        SetLifeState(ACTOR_LIFE_STATE::kAlive);
        if (!g_dataHandler219ded8->IsClearingData()) {
            const float damage = GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, kHealth);
            if (damage < 0.0f) {
                RestoreActorValue(kHealth, 1.0f - damage);
            }
        }
        boolFlags &= ~kInBleedoutAnimation;
    }
}
