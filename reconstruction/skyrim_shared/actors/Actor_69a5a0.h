// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling names and 2013 map and Fallout 4 database names reached through merged units; the image's run-time type information; merged units; sibling sources f3_decomp and f4_decomp, for the adapted bodies and the resemblances named in the header; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; partial type declarations; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp (MaxSpeeds::MaxSpeeds: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_c_f4.cpp (BSAnimationGraphManager::DecRef: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_2_f4.cpp (bhkRagdollPenetrationUtil::DecRef: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_6_o2.cpp (NiPointer::~NiPointer: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp (BSReadLockGuard::BSReadLockGuard and BSReadLockGuard::~BSReadLockGuard: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1d8a0.cpp (ExtraDataList::HasType: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp (BSHandleRefObject::QRefCount: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_4_f4.cpp (ActorState::GetKnockState: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp (Actor::GetProcessLevel: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp (Actor::GetCharController: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp (TESForm::AsActor: a resemblance found after drafting; the file was not opened)
// Resemblance: BSHandleRefObject::QRefCount resembles src/RE/B/BSHandleRefObject.cpp of CharmedBaryon/CommonLibSSE-NG@b93280e, and Actor::GetCharController resembles src/RE/A/Actor.cpp of powerof3/CommonLibSSE@654e55f; found after drafting, neither file was opened
// Adapted bodies: AutoMemContext::AutoMemContext is similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0), taken over from the merged bscore/AutoMemContext.h; BSSpinLock::Unlock is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), taken over from the merged bscore/BSSpinLock.h, with a signed lock count so that the interlocked calls need no cast; Actor::IsSittingOrSleeping is taken over from the merged skyrim_shared/actors/Actor_679460.cpp; the walk over the animation graphs follows the merged gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp and the movement type constructors follow the merged skyrim_shared/actors/Character_6b5240.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp (AutoMemContext::AutoMemContext, as in the merged bscore/AutoMemContext.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp (AutoMemContext::AutoMemContext: a resemblance found after drafting; the file was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_6_f2_mnipoint3ops-nipoint3.cpp (MaxSpeeds::MaxSpeeds: a resemblance found after drafting; the file was not opened)
// AutoMemContext: SYMBOLS(fo4-pdb) STANDIN; as in the merged unit bscore/AutoMemContext.h
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, _owningThread, _lockCount, a_pauseAttempts: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bscore/BSSpinLock.h
// IAnimationGraphManagerHolder, BSAnimationGraphManager, GetAnimationGraphManagerImpl, graphs, DecRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h
// GraphVisitor_6b7b30, GraphVisitor_6b7d50, GraphVisitor_6b7f70, GraphVisitor_6b8190, GraphVisit_6b7b30, kStop_6b7b30, kContinue_6b7b30, GraphPtr_6b7b30, GraphArray_6b7b30, GraphManagerPtr_6b7b30, SpinGuard_6b7b30, VisitGraphs, Unk00, Unk01, GraphArray_6b7b30::Data, capacity, heap, local, size, graph, g_memoryContext_tls_0x768, a_context, _saved: STANDIN GUESS(low); as in the same merged headers
// _InterlockedDecrement, _InterlockedCompareExchange, _mm_lfence, _mm_mfence, sinf, cosf, GetCurrentThreadId, offsetof: OBSERVED; compiler intrinsics, C library functions and the Win32 import, declared here
// kFloatMax, threadID, a_addend, a_exchange, a_comparand, a_angle: GUESS(low)
// Actor::FinishLoadGame, TESObjectREFR::FinishLoadGame, TESForm::FinishLoadGame, MagicCaster::FinishLoadGame, a_buf, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 11 of the actor's class table is the compared function
// Actor, TESObjectREFR, TESForm, TESNPC, TESRace, TESShout, MagicItem, TESObjectCELL, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, IPostAnimationChannelUpdateFunctor, MagicTarget, ActorValueOwner, ActorState, AIProcess, MagicCaster, CombatController, ProcessLists, Calendar, TaskQueueInterface, MovementControllerNPC, ExtraDataList, BSExtraData, LOADED_REF_DATA, BipedAnim, TESBoundObject, BSFaceGenAnimationData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, members at the offsets the listing shows
// NiPoint3, NiUpdateData, NiAVObject, NiPointer, BSFixedString, BSTSmartPointer, BSReadWriteLock, BSReadLockGuard, bhkCharacterController, bhkWorld, bhkNiCollisionObject, hkVector4, hkQuaternion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FormType, FormType::Spell, FormType::ActorCharacter, FormType::Shout, TESForm::LookupByID, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESForm::kDeleted, TESForm::kDisabled, ActorValue, ActorValue::kInvisibility, ActorValueOwner::GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, kNormal, kIsSitting, kIsSleeping, ACTOR_LIFE_STATE, kDying, kDead, kUnconcious, kReanimate, ATTACK_STATE_ENUM, kBowAttached, KNOCK_STATE_ENUM, kGetUp, PROCESS_TYPE, kNone, kHigh, kMiddleHigh, kMiddleLow, kLow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// COL_LAYER, kBiped, kDeadBip, kBipedNoCC, MotionType, kDynamic, kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values as passed by the compared function
// ActorState::actorState1, ActorState::actorState2, GetSitSleepState, GetLifeState, GetKnockState, GetAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bit positions as in the community flag words
// GetFaceGenAnimationData, Get3D2, GetBiped2, IsDead, a_notEssential, DetachCharController, AttachArrow, a_biped, UpdateAlpha, StopCombat, MovetoLow, MovetoMiddleLow, ApplyPerksFromBase, UpdateActor3DPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of virtual slots
// parentCell, loadedData, extraList, boolBits, updateTargetTimer, criticalStage, currentProcess, movementController, combatController, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags, lastUpdate, lastSeenTime, soundCallBackSet, processLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets of this build
// Movement, Movement::MaxSpeeds, Movement::TypeData, speeds, rotateWhileMovingRun, typeName, defaultData, directional, movementSpeed, rotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); constructors as in the merged unit skyrim_shared/actors/Character_6b5240.h
// MovementMessage, MovementMessageMovementTypeChange: EXE_RTTI
// AIProcess::FinishLoadGame, AIProcess::GetDamageNode, Actor::GetDesiredProcessLevel, Actor::SetProcessLevel, Actor::IsInRagdollState, Actor::IsLimbGone, Actor::StopInteractingQuick, Calendar::GetHour, Calendar::GetHoursPassed, NiAVObject::SetCollisionLayer, NiAVObject::SetMotionType, NiAVObject::UpdateRigidConstraints, NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive, NiAVObject::SetLayerAndSync, SyncFromTargetFunctor, ResetRagdollFunctor: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharacterController::GetPositionImpl, bhkCharacterController::SetPositionImpl, bhkCharacterController::GetCollisionFilterInfo, a_pos, a_applyCenterOffset, a_forceWarp, a_collisionFilterInfo, wantState, pitchAngle, rollAngle, IsOnMount, GetCharController, GetbhkWorld, HasType, GetByType, GetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRagdollPenetrationUtil, IsTalkingToPlayer, IsSpecialRace3e8a20, SetEntry, GetTypeID, AddSceneObject, UpdateCombatData: GUESS(low); as in the merged units of these addresses
// ExtraAttachedArrows3D: GUESS(low); as in the merged unit skyrim_shared/extradata/ExtraAttachedArrows3D_18a6f0.cpp
// ExtraDataType, kSceneData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsSittingOrSleeping, a_ignoreMount: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_679460.h, the function at 0x679460, which the compiler inlines here
// Setting: EXE_RTTI STANDIN; as in the merged unit bsmain/Setting_69bc90.h
// Setting::Data, Setting::Data::b, Setting::Data::f, Setting::Data::i, Setting::Data::s, Setting::Data::u, Setting::data, Setting::name, Setting::Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadGame: GUESS(low); class name as in the merged unit contrib_arrowprojectile/ArrowProjectile_7ddd60.h
// RagdollStateVisitor_69a5a0, MotionTypeVisitor_69a5a0, PoseVisitor_69a5a0, ConstraintVisitor_69a5a0, GraphFunctor5561d0, VisitGraphs_69a5a0, Visit, result, ragdoll, type: GUESS(low); the walk follows gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp
// HandleEntry, bits, object, handle, g_handleTable, IsValid, GetHandleIndex, kAgeMask, kInUse, kIndexMask, kHandleShift: GUESS(low); as in the merged units that read the table at 0x21a4280
// GetProcessLevel, HandleMovementTypeChange, KeepsPlace, SetSelectedSpell, HasTypeUnsafe, lockCount, localScale, magicFlags, kInvisible, kSpecialRace, kCastingSources, kAttackStateMask, kDirections, kTypes, kProcessDelayHours, kUnkSeconds725e60, kHavokScale, kSeveredLimb, presence, lock, writerThread, ptr, raw, prevType, nextType: GUESS(low); by their use here
// g_invalidHandle219e55c, g_processLists219e570, g_calendar21a05d0, g_saveLoadGame3223e18, g_player3230778, g_actor31df300, g_taskQueue3242650, g_setting20a1700, CreateRefHandle17e4b0, FunctionNNNNNN: GUESS(low); named by address, with the address at each declaration
// a_flag, a_set, a_now, a_outType, a_outHandle, a_ref, a_handle, a_processType, a_root, a_systemGroup, a_graph, a_holder, a_visitor, a_world, a_layer, a_filter, a_enabled, a_seconds, a_level, a_state, a_other, a_target, a_controller, a_process, a_change, a_prev, a_next, a_id, a_rotation, a_ragdoll, a_rhs, a_argN: GUESS(low)
// Slot*, unk*, GetUnk*, SetUnk*, kUnk*: GUESS(low)
// GetCollisionObject, SetLifeState, GetCurrent3D, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead, kAttachedArrows3D, QRefCount, kRefCountMask, data, flags, time, vec, quad, a_type, a_actor, a_lock, a_object, a_enable, a_limb, a_source, a_spell, a_power, a_data, a_formID, a_akValue, a_cell, a_unk02, a_out, a_lifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community name of the same member or parameter
// OBJ_REFR, objectReference, angle, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetSelectedPower, AddActorToTempChangeList, SetWorld, MoveToEditorLocation, GetCollisionFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names as in the sibling or merged units of these addresses
// SetWeaponMagicDrawn, a_draw: SYMBOLS(tesv-2013-map); as in the merged units that use it
// GetRagdollPenetrationUtil: SYMBOLS(fo4-pdb); as in the merged units that use it
// RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle, TESForm::AsActor, refCount: GUESS(low); as in the merged units that use them
#pragma once

// The compiler intrinsics and library functions this unit uses.
extern "C" long  _InterlockedDecrement(long* a_addend);  // intrinsic: atomic reference count and lock count decrement
extern "C" long  _InterlockedCompareExchange(long* a_target, long a_exchange, long a_comparand);  // intrinsic: atomic release of the lock count
extern "C" void  _mm_lfence();  // intrinsic: load fence of the spin lock
extern "C" void  _mm_mfence();  // intrinsic: full fence of the spin lock
extern "C" float sinf(float a_angle);
extern "C" float cosf(float a_angle);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// intrinsic: the compiler's own form of the standard offsetof, for the layout checks below
#define offsetof(type, member) __builtin_offsetof(type, member)

// The largest finite float.
constexpr float kFloatMax = 3.402823466e+38f;

// The current allocation context of the running thread.
extern __declspec(thread) unsigned int g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class AutoMemContext
{
public:
    explicit AutoMemContext(unsigned int a_context) : _saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = _saved;
    }

private:
    unsigned int _saved;
};

// A recursive spin lock: the owning thread id and the number of holds.
class BSSpinLock
{
public:
    void Lock(unsigned int a_pauseAttempts = 0);

    void Unlock()
    {
        _mm_lfence();  // load fence before the owner is read
        const unsigned int threadID = GetCurrentThreadId();
        if (_owningThread == threadID) {
            if (_lockCount == 1) {
                _owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner
                _InterlockedCompareExchange(&_lockCount, 0, 1);  // intrinsic: other threads read the lock count, so it is freed atomically
            } else {
                _InterlockedDecrement(&_lockCount);  // intrinsic: other threads read the lock count, so it drops atomically
            }
        }
    }

    unsigned int _owningThread;  // 00
    long         _lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a spin lock for the length of a scope.
class SpinGuard_6b7b30
{
public:
    // noexcept: the target's exception data has a state map that omits an unwind transition across this call; removing noexcept causes eh-data-mismatch (FuncInfo.n_ip_map)
    explicit SpinGuard_6b7b30(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    // Releases the lock taken by the constructor.
    ~SpinGuard_6b7b30()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

// One entry of the graph array: a pointer to a behavior graph.
struct GraphPtr_6b7b30
{
    void* graph;  // 00
};

// Partial view of the small array of graphs: a negative capacity means the entry is stored inline.
struct GraphArray_6b7b30
{
    // The first entry, wherever it is stored.
    GraphPtr_6b7b30* Data() { return capacity < 0 ? local : heap; }

    int  capacity;  // 00
    unsigned int unk04;     // 04
    union
    {
        GraphPtr_6b7b30* heap;
        GraphPtr_6b7b30  local[1];
    };                        // 08
    unsigned int size;       // 10
};

// Partial view of BSAnimationGraphManager: the counted base, the graphs and the lock over them.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    // Drops one reference and returns how many are left.
    long DecRef()
    {
        // intrinsic: the count is shared between threads, so it changes atomically
        return _InterlockedDecrement(&refCount);
    }

    long              refCount;  // 08
    unsigned long long     unk10;     // 10
    unsigned long long     unk18;     // 18
    unsigned long long     unk20;     // 20
    unsigned long long     unk28;     // 28
    unsigned long long     unk30;     // 30
    unsigned long long     unk38;     // 38
    GraphArray_6b7b30 graphs;    // 40
    unsigned long long     unk58;     // 58
    unsigned long long     unk60;     // 60
    unsigned long long     unk68;     // 68
    unsigned long long     unk70;     // 70
    unsigned long long     unk78;     // 78
    unsigned long long     unk80;     // 80
    unsigned long long     unk88;     // 88
    unsigned long long     unk90;     // 90
    unsigned long long     unk98;     // 98
    BSSpinLock        lock;      // A0
};

// An owning pointer to the manager.
struct GraphManagerPtr_6b7b30
{
    // Drops the reference and deletes the object with the last one.
    ~GraphManagerPtr_6b7b30()
    {
        BSAnimationGraphManager* const raw = ptr;
        if (raw && raw->DecRef() == 0) {
            delete raw;
        }
    }

    BSAnimationGraphManager* ptr = nullptr;  // 00
};

// What a visitor answers for one graph.
enum GraphVisit_6b7b30 : int
{
    kStop_6b7b30     = 0,
    kContinue_6b7b30 = 1
};

// One visitor type for each compared walk.
struct GraphVisitor_6b7b30
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x556110
};
struct GraphVisitor_6b7d50
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x556140
};
struct GraphVisitor_6b7f70
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x5560e0
};
struct GraphVisitor_6b8190
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x5560b0
};

// Partial view of the holder of the manager.
class IAnimationGraphManagerHolder
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual bool GetAnimationGraphManagerImpl(GraphManagerPtr_6b7b30& a_out) const;

    template <class V>
    void VisitGraphs(V& a_visitor) const;
};

class Actor;
class BGSLoadFormBuffer;
class BipedAnim;
class TESBoundObject;
class TESRace;
class bhkWorld;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiUpdateData
{
    float         time;   // 00
    unsigned int flags;  // 04
};

// The buffer a saved form is read from.
class BGSLoadFormBuffer
{
public:
    static constexpr unsigned int kKeepsPlace = 1 << 2;

    bool KeepsPlace() const { return (flags & kKeepsPlace) != 0; }

    unsigned long long unk00[8];  // 00
    unsigned int flags;     // 40
};
static_assert(offsetof(BGSLoadFormBuffer, flags) == 0x40, "BGSLoadFormBuffer::flags offset");

// The engine's string handle.
class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    T* ptr;  // 00
};

namespace Movement
{
    struct MaxSpeeds
    {
        enum : int
        {
            kTypes = 2,
            kDirections = 5
        };

        // Starts with every speed at zero.
        MaxSpeeds()
        {
            for (int direction = 0; direction < kDirections; ++direction) {
                for (int type = 0; type < kTypes; ++type) {
                    speeds[direction][type] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        // Whether walking and running to either side all have a speed.
        bool Function120eb60() const;  // callee at 0x120eb60

        float speeds[kDirections][kTypes];  // 00
        float rotateWhileMovingRun;         // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");

    struct TypeData
    {
        // Starts unnamed, with every speed at zero and the last three values at the largest float.
        TypeData() :
            directional(kFloatMax),
            movementSpeed(kFloatMax),
            rotationSpeed(kFloatMax)
        {}

        BSFixedString typeName;       // 00
        MaxSpeeds     defaultData;    // 08
        float         directional;    // 34
        float         movementSpeed;  // 38
        float         rotationSpeed;  // 3C
    };
    static_assert(offsetof(TypeData, directional) == 0x34, "TypeData::directional offset");
    static_assert(sizeof(TypeData) == 0x40, "TypeData size");
}

class MovementMessage
{
public:
    virtual ~MovementMessage();  // 00

    unsigned int refCount;  // 08
    unsigned int unk0C;     // 0C
};

// Tells the movement system that an actor changes from one movement type to another.
class MovementMessageMovementTypeChange : public MovementMessage
{
public:
    MovementMessageMovementTypeChange(const Movement::TypeData& a_prev, const Movement::TypeData& a_next);  // callee at 0x7a7340
    ~MovementMessageMovementTypeChange() override;                                                          // 00, callee at 0x7a73a0

    static unsigned int GetTypeID();  // callee at 0x7a73f0

    Movement::TypeData prevType;  // 10
    Movement::TypeData nextType;  // 50
};
static_assert(sizeof(MovementMessageMovementTypeChange) == 0x90, "MovementMessageMovementTypeChange size");

class MovementControllerNPC
{
public:
    bool SetEntry(int a_id);    // callee at 0x797c60
    void Function798400(bool a_enabled);  // callee at 0x798400
};

// Four floats of the physics library, aligned for vector instructions.
struct alignas(16) hkVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct hkQuaternion
{
    hkVector4 vec;  // 00
};

class bhkCharacterController
{
public:
    static constexpr unsigned int kUnk17 = 1 << 17;

    virtual ~bhkCharacterController();                                                                        // 00
    virtual void Slot01();                                                                                    // 01
    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const;                           // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp);         // 03
    virtual void Slot04();                                                                                    // 04
    virtual void Slot05();                                                                                    // 05
    virtual void Slot06();                                                                                    // 06
    virtual void Slot07();                                                                                    // 07
    virtual void GetCollisionFilterInfo(unsigned int& a_collisionFilterInfo) const;                          // 08

    void Function1066290(const hkQuaternion& a_rotation);  // callee at 0x1066290
    void SetWorld(bhkWorld* a_world);                      // callee at 0x1064570

    bool GetUnk17() const { return (flags & kUnk17) != 0; }
    void SetUnk17(bool a_set)
    {
        if (a_set) {
            flags |= kUnk17;
        } else {
            flags &= ~kUnk17;
        }
    }

    unsigned long long unk008[66];  // 008
    unsigned int flags;       // 218
    unsigned int wantState;   // 21C
    unsigned int unk220[11];  // 220
    float         pitchAngle;  // 24C
    float         rollAngle;   // 250
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");

// The collision object of a scene node.
class bhkNiCollisionObject
{
public:
    static constexpr unsigned short kUnk3 = 1 << 3;

    virtual ~bhkNiCollisionObject();  // 00

    void Function105ce50();  // callee at 0x105ce50

    bool GetUnk3() const { return (flags & kUnk3) != 0; }
    void SetUnk3(bool a_set)
    {
        if (a_set) {
            flags |= kUnk3;
        } else {
            flags &= ~kUnk3;
        }
    }

    unsigned long long unk08[2];  // 08
    unsigned short flags;     // 18
};
static_assert(offsetof(bhkNiCollisionObject, flags) == 0x18, "bhkNiCollisionObject::flags offset");

enum class COL_LAYER : unsigned int
{
    kBiped = 8,
    kDeadBip = 32,
    kBipedNoCC = 33
};

enum class MotionType : unsigned int
{
    kDynamic = 1,
    kKeyframed = 4
};

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00

    void                  Update(NiUpdateData& a_data);                                                       // callee at 0xee0930
    bhkNiCollisionObject* GetCollisionObject();                                                               // callee at 0x1900a0
    void                  SetCollisionLayer(COL_LAYER a_layer);                                               // callee at 0x1053280
    void                  SetMotionType(MotionType a_type, bool a_arg2, bool a_arg3, bool a_arg4);            // callee at 0x104cb90
    void                  UpdateRigidConstraints(bool a_enable, bool a_arg2, bool a_arg3);                    // callee at 0x105a360
    void                  MarkCollisionObjectsSyncOnUpdateRecursive(bool a_arg1, bool a_arg2);                // callee at 0x104ca70
    void                  SetLayerAndSync(COL_LAYER a_layer, bool a_arg2);                                    // callee at 0x10532d0

    unsigned long long unk08[14];   // 08
    float         localScale;  // 78
};
static_assert(offsetof(NiAVObject, localScale) == 0x78, "NiAVObject::localScale offset");

class bhkWorld
{
public:
    virtual ~bhkWorld();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void AddSceneObject(NiAVObject* a_object, bool a_arg2, bool a_arg3, unsigned int a_filter, bool a_arg5);  // 35

    void Function104df50();             // callee at 0x104df50, takes the lock of the world
    void Function104df60(bool a_flag);  // callee at 0x104df60, gives it back

    unsigned long long unk0008[6363];  // 0008
    unsigned int lockCount;      // C6E0
};
static_assert(offsetof(bhkWorld, lockCount) == 0xC6E0, "bhkWorld::lockCount offset");


class bhkRagdollPenetrationUtil
{
public:
    virtual ~bhkRagdollPenetrationUtil();  // 00

    void Function105e8f0(NiAVObject* a_root, unsigned int a_systemGroup);  // callee at 0x105e8f0

    // Drops one reference and returns how many are left.
    long DecRef()
    {
        // intrinsic: the count is shared between threads, so it changes atomically
        return _InterlockedDecrement(&refCount);
    }

    long refCount;  // 08
};

// An owning pointer to a counted object.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        T* const raw = ptr;
        if (raw && raw->DecRef() == 0) {
            delete raw;
        }
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// The data of the graph visitors the walks outside this function take: the answer, and what the graphs are told.
struct RagdollStateVisitor_69a5a0 : public GraphVisitor_6b7f70
{
    explicit RagdollStateVisitor_69a5a0(bool a_ragdoll) : result(false), ragdoll(a_ragdoll) {}

    bool result;   // 00
    bool ragdoll;  // 01
};

struct MotionTypeVisitor_69a5a0 : public GraphVisitor_6b7b30
{
    explicit MotionTypeVisitor_69a5a0(MotionType a_type) : type(a_type), result(false) {}

    MotionType type;    // 00
    bool       result;  // 04
};

struct PoseVisitor_69a5a0 : public GraphVisitor_6b7d50
{
    bool result = false;  // 00
};

struct ConstraintVisitor_69a5a0 : public GraphVisitor_6b8190
{
    bool result = false;  // 00
};

struct SyncFromTargetFunctor
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x5492f0

    bool result = false;  // 00
};

struct ResetRagdollFunctor
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x556080

    bool result = false;  // 00
};

struct GraphFunctor5561d0
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x5561d0

    bool result = false;  // 00
};

// Walks the graphs of a holder under the lock of their manager until the visitor asks to stop.
template <class V>
inline void VisitGraphs_69a5a0(const IAnimationGraphManagerHolder& a_holder, V& a_visitor)
{
    GraphManagerPtr_6b7b30 manager;
    if (a_holder.GetAnimationGraphManagerImpl(manager)) {
        BSAnimationGraphManager* owner = manager.ptr;
        AutoMemContext                  context(0x3A);
        SpinGuard_6b7b30                guard(owner->lock);
        GraphVisit_6b7b30               result = kContinue_6b7b30;
        for (unsigned int i = 0; i < owner->graphs.size && result == kContinue_6b7b30; ++i) {
            result = a_visitor.Visit(owner->graphs.Data()[i]);
        }
    }
}

class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    unsigned int writerThread;  // 00
    unsigned int lockCount;     // 04
};

// Holds a lock for reading for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    BSReadWriteLock* lock;  // 00
};

enum class ExtraDataType : unsigned int
{
    kSceneData = 0x92,
    kAttachedArrows3D = 0x98
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00
};

class ExtraAttachedArrows3D : public BSExtraData
{
public:
    void Function18a6f0(NiAVObject* a_root);  // callee at 0x18a6f0
};

class ExtraDataList
{
public:
    virtual ~ExtraDataList();  // 00

    BSExtraData* GetByType(ExtraDataType a_type) const;        // callee at 0x17e840
    bool         HasTypeUnsafe(ExtraDataType a_type) const;    // callee at 0x1573e0
    BSExtraData* Function1692e0();                             // callee at 0x1692e0, finds the record of type 0x71

    // Whether there is a record of this type.
    bool HasType(ExtraDataType a_type)
    {
        BSReadLockGuard guard(lock);
        return HasTypeUnsafe(a_type);
    }

    BSExtraData*    data;      // 08
    unsigned char*   presence;  // 10
    BSReadWriteLock lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

enum class FormType : unsigned char
{
    Spell = 0x16,
    ActorCharacter = 0x3E,
    Shout = 0x77
};

class TESForm
{
public:
    static constexpr unsigned int kDeleted = 1 << 5;
    static constexpr unsigned int kDisabled = 1 << 11;

    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    static TESForm* LookupByID(unsigned int a_formID);  // callee at 0x1e5860

    Actor* AsActor();

    unsigned long long unk08;            // 08
    unsigned int formFlags;        // 10
    unsigned int formID;           // 14
    unsigned short inGameFormFlags;  // 18
    FormType      formType;         // 1A
    unsigned char  unk1B;            // 1B
    unsigned int unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class MagicItem : public TESForm
{
public:
    void Function150b80();  // callee at 0x150b80, loads what the spell needs ahead of time
};

class TESShout : public TESForm
{
public:
    void Function388040();  // callee at 0x388040, does the same for each word of the shout
};

// Partial view: a base object with the race an actor made from it has.
class TESNPC : public TESForm
{
public:
    bool Function3b0080() const;  // callee at 0x3b0080

    unsigned long long unk020[39];  // 020
    TESRace*      race;        // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

class TESRace : public TESForm
{
public:
    static constexpr unsigned int kUnk18 = 1 << 18;

    bool IsSpecialRace3e8a20();  // callee at 0x3e8a20

    bool GetUnk18() const { return (flags & kUnk18) != 0; }

    unsigned long long unk020[29];  // 020
    unsigned int flags;       // 108
};
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// An object that handles can refer to; its place in the handle table stands above the reference count.
class BSHandleRefObject
{
public:
    static constexpr unsigned int kRefCountMask = 0x3FF;
    static constexpr unsigned int kHandleShift = 11;

    virtual ~BSHandleRefObject();  // 00

    unsigned int QRefCount() const { return refCount & kRefCountMask; }
    unsigned int GetHandleIndex() const { return refCount >> kHandleShift; }

    unsigned int refCount;  // 08
    unsigned int unk0C;     // 0C
};

struct HandleEntry
{
    static constexpr unsigned int kAgeMask = 0x3F00000;
    static constexpr unsigned int kInUse = 1 << 26;

    unsigned int      bits;    // 00
    unsigned int      unk04;   // 04
    BSHandleRefObject* object;  // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];  // data at 0x21a4280

// A checked reference to an object: its place in the table and the age of that place.
class ObjectRefHandle
{
public:
    static constexpr unsigned int kIndexMask = 0xFFFFF;

    ObjectRefHandle() {}
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : handle(a_rhs.handle) {}

    // Whether the object still exists.
    bool IsValid() const
    {
        const unsigned int index = handle & kIndexMask;
        const unsigned int age = handle & HandleEntry::kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        const unsigned int bits = entry.bits;
        return (bits & HandleEntry::kInUse) != 0 && (bits & HandleEntry::kAgeMask) == age && entry.object->GetHandleIndex() == index;
    }

    unsigned int handle;  // 00
};

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

class TESObjectREFR;

void CreateRefHandle17e4b0(ObjectRefHandle* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;
struct bhkCharacterMoveFinishEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_set, bool a_now);  // callee at 0x424410
};

struct LOADED_REF_DATA;

struct OBJ_REFR
{
    TESNPC*  objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};

class TESObjectREFR :
    public TESForm,                             // 00
    public BSHandleRefObject,                   // 20
    public BSTEventSink<BSAnimationGraphEvent>, // 30
    public IAnimationGraphManagerHolder         // 38
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, callee at 0x2e1180
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    NiAVObject* GetCurrent3D() const;                                      // callee at 0x2ebce0
    bool        Function2e3c90() const;                                    // callee at 0x2e3c90, whether the actor starts out dead
    void        MoveToEditorLocation(TESObjectCELL* a_cell, bool a_now);   // callee at 0x2dfbd0

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    unsigned long long    unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

void Function304cf0(TESObjectREFR* a_target, ObjectRefHandle a_source, NiAVObject* a_object);  // callee at 0x304cf0

class MagicTarget
{
public:
    static constexpr unsigned char kInvisible = 1 << 1;

    virtual ~MagicTarget();  // 00

    unsigned long long unk08;       // 08
    unsigned char  magicFlags;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ActorValue : int
{
    kInvisibility = 54
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

// Signed here, as in the merged skyrim_shared/actors/Actor_679460.h; the community header has it unsigned.
enum class SIT_SLEEP_STATE : int
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

enum class KNOCK_STATE_ENUM : unsigned int
{
    kGetUp = 6
};

enum class ACTOR_LIFE_STATE : unsigned int
{
    kDying = 1,
    kDead = 2,
    kUnconcious = 3,
    kReanimate = 4
};

enum class ATTACK_STATE_ENUM : unsigned int
{
    kBowAttached = 9
};

class ActorState
{
public:
    virtual ~ActorState();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual bool SetWeaponMagicDrawn(bool a_draw);  // 15

    static constexpr unsigned int kAttackStateMask = 0xF0000000;

    SIT_SLEEP_STATE   GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>((actorState1 >> 14) & 0xF); }
    ACTOR_LIFE_STATE  GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>((actorState1 >> 21) & 0xF); }
    KNOCK_STATE_ENUM  GetKnockState() const { return static_cast<KNOCK_STATE_ENUM>((actorState1 >> 25) & 7); }
    ATTACK_STATE_ENUM GetAttackState() const { return static_cast<ATTACK_STATE_ENUM>(actorState1 >> 28); }
    bool              GetUnkState4() const { return ((actorState2 >> 4) & 1) != 0; }
    bool              GetUnkState13() const { return ((actorState2 >> 13) & 1) != 0; }

    unsigned int actorState1;  // 08
    unsigned int actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

enum class PROCESS_TYPE : int
{
    kNone = -1,
    kHigh = 0,
    kMiddleHigh = 1,
    kMiddleLow = 2,
    kLow = 3
};

// The AI state of an actor.
class AIProcess
{
public:
    ~AIProcess();  // callee at 0x6f00a0

    void                    FinishLoadGame(BGSLoadFormBuffer* a_buf);                             // callee at 0x6fc370
    bool                    IsTalkingToPlayer() const;                                            // callee at 0x6f5180
    void                    Function701250(Movement::TypeData& a_outType) const;                  // callee at 0x701250, gives the kept movement type
    void                    Function702560(const Movement::TypeData& a_type);                     // callee at 0x702560, keeps another one
    bhkCharacterController* GetCharController() const;                                            // callee at 0x722110
    bool                    GetRagdollPenetrationUtil(NiPointer<bhkRagdollPenetrationUtil>& a_out) const;  // callee at 0x722210
    int            Function7253c0() const;                                               // callee at 0x7253c0
    void                    Function725e60(float a_seconds);                                      // callee at 0x725e60
    NiAVObject*             GetDamageNode(int a_limb) const;                             // callee at 0x727420
    void                    Function7286f0();                                                     // callee at 0x7286f0
    void                    Function728710();                                                     // callee at 0x728710

    unsigned long long unk000[9];     // 000
    float         unk048;        // 048
    unsigned int unk04C;        // 04C
    unsigned long long unk050[28];    // 050
    unsigned char  unk130[7];     // 130
    unsigned char  processLevel;  // 137
    unsigned long long unk138;        // 138
};
static_assert(offsetof(AIProcess, unk048) == 0x48, "AIProcess::unk048 offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");

class CombatController;
void Function562620(CombatController* a_controller, BGSLoadFormBuffer* a_buf);  // callee at 0x562620

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 1A
};

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    static constexpr int kCastingSources = 4;

    // Bits of boolBits.
    static constexpr unsigned int kUnkBit3 = 1 << 3;
    static constexpr unsigned int kUnkBit28 = 1 << 28;
    static constexpr unsigned int kUnkBit31 = 1u << 31;

    // Bits of boolFlags.
    static constexpr unsigned int kUnkFlag14 = 1 << 14;
    static constexpr unsigned int kUnkFlag17 = 1 << 17;
    static constexpr unsigned int kUnkFlag28 = 1 << 28;

    // Bits of unk27B.
    static constexpr unsigned char kUnkSwitch0 = 1 << 0;
    static constexpr unsigned char kSpecialRace = 1 << 1;

    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, compared: 0x69a5a0
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void DetachCharController();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void AttachArrow(const BSTSmartPointer<BipedAnim>& a_biped);  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void UpdateAlpha();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual void SlotE3();  // E3
    virtual void SlotE4();  // E4
    virtual void StopCombat();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void MovetoLow();  // F2
    virtual void MovetoMiddleLow();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void ApplyPerksFromBase();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void Slot108();  // 108
    virtual void Slot109();  // 109
    virtual void Slot10A();  // 10A
    virtual void Slot10B();  // 10B
    virtual void Slot10C();  // 10C
    virtual void Slot10D();  // 10D
    virtual void Slot10E();  // 10E
    virtual void Slot10F();  // 10F
    virtual void Slot110();  // 110
    virtual void Slot111();  // 111
    virtual void Slot112();  // 112
    virtual void Slot113();  // 113
    virtual void Slot114();  // 114
    virtual void Slot115();  // 115
    virtual void Slot116();  // 116
    virtual void Slot117();  // 117
    virtual void Slot118();  // 118
    virtual void Slot119();  // 119
    virtual void Slot11A();  // 11A
    virtual void Slot11B();  // 11B
    virtual void Slot11C();  // 11C
    virtual void Slot11D();  // 11D
    virtual void Slot11E();  // 11E
    virtual void UpdateActor3DPosition();  // 11F
    virtual void Slot120();  // 120
    virtual void Slot121();  // 121
    virtual void Slot122();  // 122
    virtual void Slot123();  // 123
    virtual void Slot124();  // 124
    virtual void Slot125();  // 125
    virtual void Slot126();  // 126
    virtual void Slot127();  // 127
    virtual void Slot128();  // 128
    virtual void Slot129();  // 129

    bool         IsOnMount() const;                                              // callee at 0x285a30

    // The function at 0x679460, inlined where this unit uses it.
    // Whether the actor sits or sleeps. One on a mount does not count, unless a_ignoreMount is set.
    bool IsSittingOrSleeping(bool a_ignoreMount) const
    {
        if (a_ignoreMount || !IsOnMount()) {
            switch (GetSitSleepState()) {
            case SIT_SLEEP_STATE::kNormal:
                return false;
            case SIT_SLEEP_STATE::kIsSitting:
            case SIT_SLEEP_STATE::kIsSleeping:
                return true;
            }
        }
        return false;
    }

    bool         IsLimbGone(unsigned int a_limb);                               // callee at 0x2ef760
    void         Function5d55d0();                                               // callee at 0x5d55d0
    void         UpdateCombatData();                                             // callee at 0x675600
    void         Function67da60();                                               // callee at 0x67da60
    bool         IsInRagdollState() const;                                       // callee at 0x687c20
    bool         SetProcessLevel(PROCESS_TYPE a_level);                          // callee at 0x688ba0
    PROCESS_TYPE GetDesiredProcessLevel();                                       // callee at 0x688e40
    void         SetLifeState(ACTOR_LIFE_STATE a_lifeState);                     // callee at 0x693200
    void         Function693a00();                                               // callee at 0x693a00
    void         Function698650();                                               // callee at 0x698650
    bool         Function6ae5c0(Movement::TypeData& a_outType);                  // callee at 0x6ae5c0, works the movement type out
    void         Function6af480(NiAVObject* a_root);                             // callee at 0x6af480
    void         Function6c5860();                                               // callee at 0x6c5860
    void         StopInteractingQuick(bool a_unk02);                             // callee at 0x6d2a40
    void         SetSelectedSpell(int a_source, MagicItem* a_spell);    // callee at 0x6d6d40
    void         SetSelectedPower(TESForm* a_power);                             // callee at 0x6d6e90

    // A handle to the actor; the empty one when nothing holds the actor any more.
    ObjectRefHandle GetHandle();

    // The process level, none without a process.
    PROCESS_TYPE GetProcessLevel() const { return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone; }

    bool GetUnkBit8() const { return ((boolBits >> 8) & 1) != 0; }
    bool GetUnkBit9() const { return ((boolBits >> 9) & 1) != 0; }
    bool GetUnkFlag3() const { return ((boolFlags >> 3) & 1) != 0; }
    bool GetUnkFlag8() const { return ((boolFlags >> 8) & 1) != 0; }

    bhkCharacterController* GetCharController() const { return currentProcess ? currentProcess->GetCharController() : nullptr; }

    // The collision filter of the character controller of a process, zero without one.
    static unsigned int GetCollisionFilter(const AIProcess* a_process)
    {
        bhkCharacterController* const controller = a_process ? a_process->GetCharController() : nullptr;
        if (controller) {
            unsigned int filter;
            controller->GetCollisionFilterInfo(filter);
            return filter;
        }
        return 0;
    }

    // Tells the movement controller when the actor gains or loses the speeds for moving sideways.
    void HandleMovementTypeChange(const MovementMessageMovementTypeChange& a_change);

    unsigned int         boolBits;             // 0E8
    float                 updateTargetTimer;    // 0EC
    unsigned int         criticalStage;        // 0F0
    unsigned int         unk0F4;               // 0F4
    AIProcess*            currentProcess;       // 0F8
    unsigned long long         unk100[10];           // 100
    MovementControllerNPC* movementController;  // 150
    unsigned long long         unk158;               // 158
    CombatController*     combatController;     // 160
    unsigned long long         unk168[8];            // 168
    MagicCaster*          magicCasters[4];      // 1A8
    MagicItem*            selectedSpells[4];    // 1C8
    TESForm*              selectedPower;        // 1E8
    ObjectRefHandle       unk1F0;               // 1F0
    unsigned int         unk1F4;               // 1F4
    TESRace*              race;                 // 1F8
    float                 equippedWeight;       // 200
    unsigned int         boolFlags;            // 204
    unsigned long long         unk208[11];           // 208
    float                 lastUpdate;           // 260
    unsigned int         lastSeenTime;         // 264
    unsigned long long         unk268[2];            // 268
    signed char           soundCallBackSet;     // 278
    unsigned char          unk279;               // 279
    unsigned char          unk27A;               // 27A
    unsigned char          unk27B;               // 27B
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "Actor::magicCasters offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
static_assert(offsetof(Actor, lastSeenTime) == 0x264, "Actor::lastSeenTime offset");
static_assert(offsetof(Actor, soundCallBackSet) == 0x278, "Actor::soundCallBackSet offset");
static_assert(offsetof(Actor, unk27B) == 0x27B, "Actor::unk27B offset");

inline Actor* TESForm::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

inline ObjectRefHandle Actor::GetHandle()
{
    ObjectRefHandle handle;
    if (QRefCount() == 0) {
        handle.handle = g_invalidHandle219e55c.handle;
    } else {
        CreateRefHandle17e4b0(&handle, this);
    }
    return handle;
}

inline void Actor::HandleMovementTypeChange(const MovementMessageMovementTypeChange& a_change)
{
    const bool before = a_change.prevType.defaultData.Function120eb60();
    const bool after = a_change.nextType.defaultData.Function120eb60();
    if (movementController && before != after) {
        movementController->Function798400(after);
    }
}

// Keeps the actors that are processed.
class ProcessLists
{
public:
    void RemoveReference(ObjectRefHandle a_actor, PROCESS_TYPE a_processType);  // callee at 0x77a940
    void Function781460(Actor* a_actor);                                        // callee at 0x781460
    void AddActorToTempChangeList(Actor* a_actor);                              // callee at 0x7812e0

    unsigned char unk000[0x1E7];  // 000
    bool         unk1E7;         // 1E7
};

// The game's date and time.
class Calendar
{
public:
    float         GetHour() const;         // callee at 0x645fe0
    unsigned int GetHoursPassed() const;  // callee at 0x646040
};

class BGSSaveLoadGame
{
public:
    static constexpr unsigned int kUnk1 = 1 << 1;

    bool GetUnk1() const { return (flags & kUnk1) != 0; }

    unsigned long long unk000[104];  // 000
    unsigned int flags;        // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

class TaskQueueInterface
{
public:
    void Function669550(Actor* a_actor);  // callee at 0x669550
};

// A named value that a setting file can change.
class Setting
{
public:
    union Data
    {
        bool         b;
        float        f;
        int          i;
        char*        s;
        unsigned int u;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data  data;  // 08
    char* name;  // 10
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern ProcessLists*       g_processLists219e570;  // data at 0x219e570
extern Calendar*           g_calendar21a05d0;      // data at 0x21a05d0
extern BGSSaveLoadGame*    g_saveLoadGame3223e18;  // data at 0x3223e18
extern Actor*              g_player3230778;        // data at 0x3230778
extern Actor*              g_actor31df300;         // data at 0x31df300, the player's actor
extern TaskQueueInterface* g_taskQueue3242650;     // data at 0x3242650
extern Setting             g_setting20a1700;       // data at 0x20a1700, how many hours a fight outlasts the last sighting
