// Source exposure: mixed (community declarations; sibling names; CrashLogger PDB names; sibling symbol map; names of merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Character, Actor, TESObjectREFR, TESObjectCELL, NiObject, NiObjectNET, NiAVObject, NiCollisionObject, bhkNiCollisionObject, FixedStrings, ExtraDataList, TaskQueueInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSPathingRequest: EXE_RTTI STANDIN; partial view
// BSPathingRequest::GetType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESObjectREFR::Get3D2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FixedStrings::constraintOffset, FixedStrings::GetSingleton, NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag, NiAVObject::GetObjectByName, NiAVObject::GetCollisionObject, NiCollisionObject::sceneObject, NiObjectNET::name, TESObjectREFR::parentCell, TESObjectREFR::extraList, TESObjectREFR::objectReference, TESObjectREFR::angle, TESObjectREFR::location, TESObjectREFR::loadedData, TESObjectREFR::CreateRefHandle, TESObjectCELL::GetbhkWorld, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataType, kGroupConstraint, ExtraDataList::RemoveByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::EndDeferredKill: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraDataList::AddGroupConstraint: SYMBOLS(tesv-2013-map)
// Actor::Kill_impl2, ExtraDataList::RemoveExtraDataByTypeUnsafe, NiAVObject::FindCollisionObjectRecursive, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// kConstraintNodeIndex, kDraggedMassScale, kReleasedMassScale, kConstraintChangeFlag, PathingRequestFlyAction::GetCollisionGroup, Character::Function7cf6d0, a_nodeName, a_ragdoll: GUESS(low)
// Actor::GetPathingRequest6a5bc0, Actor::Function671b40, Character::Function6cc970, NiAVObject::Function1053300, TaskQueueInterface::Function6687c0, PathingRequestFlyActionType_4f5b00, Function1053d20, g_taskQueueInterface3242650, g_zeroPoint331c458: GUESS(low)
// PathingRequestFlyAction::collisionGroup, SlotNN, unkNN, a_type, a_attacker, a_damage, a_sendEvent, a_ragdollInstant, a_out, a_script, a_index, a_scale, a_value, a_data, a_func, a_property, a_needsUpdate, a_flag, a_name, a_object, a_entityB, a_nameA, a_nameB, a_offsetA, a_offsetB, a_collisionGroup, a_massScale, a_request, a_target, a_node, a_targetNode, a_world: GUESS(low)
// NiTransform, rotate, translate, scale, parent, parentIndex, collisionObject, local, world, previousWorld, NiAVObject::flags, userData, fadeAmount, lastUpdatedFrameCounter, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// worldBoundCenter, worldBoundRadius: GUESS(low); the two parts of worldBound there
// PathingRequest, PathingRequestFly, PathingRequestFlyAction: EXE_RTTI STANDIN; hAttackTarget as in the merged skyrim/ai/combat/CombatPathRequestFlyingAttack_8db740.h
// PathingRequestFly::hRef, pIdle, fIdleTargetSpeed, fHeightOffsetMin, fHeightOffsetMax, bUseHeightOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the order there, the offsets of the last ones are not checked here
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, navMeshInfoArray, pathingCell, triangle, BSPathingLocation::flags, clientData, BSPathingStart, BSPathingGoal, BSPathingRestrictions, BSPathingSearchParameters, BSPathingActorAttributes, tangent, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, avoidNodeArray, radius, height, lockData, start, restrictions, actorAttributes, BSPathingRequest::goal, BSPathingActorAttributes::data, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// searchParameters, preferredCostFactor, tangentSmoothingFactor, retryCount, BSPathingSearchParameters::flags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// hAttackTarget, areaCenter, areaRadius: GUESS(low); as in merged units
// TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_675110.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class Actor;
class bhkWorld;

enum class ExtraDataType : std::uint32_t
{
    kGroupConstraint = 0xAE
};

// The index of the actor node a constraint is tied to, when the target is an actor.
constexpr std::uint32_t kConstraintNodeIndex = 4;
// The scale handed on with a constraint that drags a body, and the one used to undo it.
constexpr float kDraggedMassScale = 0.0001f;
constexpr float kReleasedMassScale = 10000.0f;
// The change flag noted once the constraint is set up or removed.
constexpr std::uint32_t kConstraintChangeFlag = 0x80000000;

struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

// A rotation, a move and a size.
struct NiTransform
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The base of the scene objects; the reference count comes from NiRefObject.
class NiObject : public NiRefObject
{
public:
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
};

// A scene object with a name; the controllers and the extra data follow it.
class NiObjectNET : public NiObject
{
public:
    BSFixedString name;       // 10
    void*         unk18[3];   // 18
};
static_assert(offsetof(NiObjectNET, name) == 0x10, "NiObjectNET::name offset");
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class BSNavmeshInfo;
class BSPathingCell;
class NiAlphaProperty;
class NiNode;
class TESIdleForm;
class TESObjectREFR;
class NiUpdateData;
class PerformOpFunc;
class bhkNiCollisionObject;

// An object of a scene, with its place.
class NiAVObject : public NiObjectNET
{
public:
    virtual void        UpdateControllers(NiUpdateData& a_data);         // 25
    virtual void        PerformOp(PerformOpFunc& a_func);                // 26
    virtual void        AttachProperty(NiAlphaProperty* a_property);     // 27
    virtual void        SetMaterialNeedsUpdate(bool a_needsUpdate);      // 28
    virtual void        SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);    // 2A

    bhkNiCollisionObject*        GetCollisionObject();                                     // callee at 0x1900a0
    static bhkNiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_object);       // callee at 0x1052030
    void                         Function1053300(float a_value);                           // callee at 0x1053300

    NiNode*               parent;             // 30
    std::uint32_t         parentIndex;        // 38
    std::uint32_t         unk3C;              // 3C
    bhkNiCollisionObject* collisionObject;    // 40
    NiTransform           local;              // 48
    NiTransform           world;              // 7C
    NiTransform           previousWorld;      // B0
    NiPoint3              worldBoundCenter;   // E4
    float                 worldBoundRadius;   // F0
    std::uint32_t         flags;              // F4
    TESObjectREFR*        userData;           // F8
    float                 fadeAmount;         // 100
    std::uint32_t         lastUpdatedFrameCounter;  // 104
    std::uint64_t         unk108;             // 108
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// What ties a scene object to its collision.
class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
};

// The lock guards the list.
class ExtraDataList
{
public:
    virtual ~ExtraDataList();  // 00

    // Removes the extra data of a kind while the list is locked for writing.
    void RemoveByType(ExtraDataType a_type)
    {
        const BSWriteLockGuard guard(lock);
        RemoveExtraDataByTypeUnsafe(a_type);
    }

    void RemoveExtraDataByTypeUnsafe(ExtraDataType a_type);  // callee at 0x157020
    void AddGroupConstraint(std::int32_t a_type, const ObjectRefHandle& a_entityB, const BSFixedString& a_nameA, const BSFixedString& a_nameB,
        const NiPoint3& a_offsetA, const NiPoint3& a_offsetB, std::uint32_t a_collisionGroup, float a_massScale);  // callee at 0x174800

    void*           unk08[2];  // 08
    BSReadWriteLock lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A square of the outside world, or an inside. Partial view: only the call made here.
class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    NiAVObject*     Get3D2() const;     // callee at 0x2ebce0
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    void*            objectReference;  // 40
    NiPoint3         angle;            // 48
    NiPoint3         location;         // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    ExtraDataList    extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path should end.
struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// Where a path begins.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path may not go.
struct BSPathingRestrictions
{
    void*    avoidNodeArray;  // 00; a counted pointer
    NiPoint3 areaCenter;      // 08
    float    areaRadius;      // 14
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

// How a path is searched.
struct BSPathingSearchParameters
{
    float         preferredCostFactor;     // 00
    float         tangentSmoothingFactor;  // 04
    std::uint16_t retryCount;              // 08
    std::uint16_t flags;                   // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters size");

// What the search has to know about the one who walks.
struct BSPathingActorAttributes
{
    float         radius;    // 00
    float         height;    // 04
    void*         lockData;  // 08; a counted pointer
    std::uint32_t data;      // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// What a path search is asked for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();            // 00
    virtual std::uint32_t GetType() const;  // 01

    BSPathingStart            start;             // 10
    BSPathingGoal             goal;              // 48
    BSPathingRestrictions     restrictions;      // 98
    BSPathingSearchParameters searchParameters;  // B0
    BSPathingActorAttributes  actorAttributes;   // C0
    std::uint64_t             unkD8[5];          // D8
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
};

// A request to fly.
class PathingRequestFly : public PathingRequest
{
public:
    ActorHandle        hRef;              // 100; the actor that flies
    std::uint32_t      unk104;            // 104
    const TESIdleForm* pIdle;             // 108
    float              fIdleTargetSpeed;  // 110
    float              fHeightOffsetMin;  // 114
    float              fHeightOffsetMax;  // 118
    bool               bUseHeightOffset;  // 11C
    std::uint64_t      unk120;            // 120
};
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// A request to fly and do something with a target on the way.
class PathingRequestFlyAction : public PathingRequestFly
{
public:
    // Gives the collision group the request asks the constraint to keep.
    std::uint32_t GetCollisionGroup() const { return collisionGroup; }

    std::uint32_t   unk128;          // 128
    ObjectRefHandle hAttackTarget;   // 12C
    std::uint64_t   unk130[5];       // 130
    std::uint32_t   unk158;          // 158
    std::uint32_t   collisionGroup;  // 15C
};
static_assert(offsetof(PathingRequestFlyAction, hAttackTarget) == 0x12C, "PathingRequestFlyAction::hAttackTarget offset");
static_assert(offsetof(PathingRequestFlyAction, collisionGroup) == 0x15C, "PathingRequestFlyAction::collisionGroup offset");

std::uint32_t PathingRequestFlyActionType_4f5b00();  // callee at 0x4f5b00; the type number of the class

// A person or creature. Partial view: only the calls made here.
class Actor : public TESObjectREFR
{
public:
    bool        GetPathingRequest6a5bc0(BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x6a5bc0
    NiAVObject* Function671b40(std::uint32_t a_index);                                  // callee at 0x671b40
    void        EndDeferredKill(bool a_script);                                         // callee at 0x6cc950
    void        Kill_impl2(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);  // callee at 0x6779c0
};

class Character : public Actor
{
public:
    bool Function6cc970();                                                     // callee at 0x6cc970
    bool Function7cf6d0(const BSFixedString& a_nodeName, bool a_ragdoll);      // compared: 0x7cf6d0
};

// The strings the engine keeps ready; only the one used here is named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint64_t unk000[185];       // 000
    BSFixedString constraintOffset;  // 5C8
};
static_assert(offsetof(FixedStrings, constraintOffset) == 0x5C8, "FixedStrings::constraintOffset offset");

// What puts work off to the main thread.
class TaskQueueInterface
{
public:
    void Function6687c0(std::uint32_t a_value, Actor* a_attacker, TESObjectREFR* a_target, NiAVObject* a_node, NiAVObject* a_targetNode,
        const NiPoint3* a_offsetA, const NiPoint3* a_offsetB, std::uint32_t a_collisionGroup, float a_massScale, bool a_flag);  // callee at 0x6687c0
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0
bool Function1053d20(std::uint32_t a_value, NiAVObject* a_object, NiAVObject* a_target, NiAVObject* a_node, NiAVObject* a_targetNode,
    const NiPoint3& a_offsetA, const NiPoint3& a_offsetB, bhkWorld* a_world, bool a_flag);  // callee at 0x1053d20

extern TaskQueueInterface* g_taskQueueInterface3242650;  // data at 0x3242650
