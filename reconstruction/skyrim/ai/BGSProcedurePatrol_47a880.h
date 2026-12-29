// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations for the units of the patrol, and the short helpers named under Sibling source; the bodies the units adapt are cited there
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedurePatrol, BGSProcedurePatrol::TravelingToNextRef, BGSProcedurePatrol::StartTravelToRef, BGSProcessContext::SetNodeSucceeded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing::MakePathingLocation, pActor, pQuest, BGSProcedureUseIdleMarkerExecState::StartMoving, IProcedureTreeExecState::CleanUp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetNextReferenceForPatrol, bAtRef, eState, pPatrolData, rParams, rExecState, pDataList, uiFlags, GetValue, BGSPackageDataBool, ParameterArray, GetParam, Parameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESObjectREFR, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data, Actor::currentProcess, FLY_STATE, kNone, kPerching, GetFlyState, actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPathingRequest6a5bc0, Function6f1280, PatrolActorPackageData::Function7bc520, BGSProcedurePatrolExecState::Function47c4a0, TESObjectREFR::Function47c560: GUESS(low); as in the merged units for these addresses
// BGSProcedurePatrol::Function47a480, BSPathingLocation::Function11b81a0, BGSProcedureUseIdleMarkerExecState::Function48d880, Get45adc0, Find45d070, ExecStateFactories::Release, Create, ExecStateFactory, ExecStateFactories: GUESS(low)
// BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, BSPathingLocation::flags, clientData, targetPoint, targetAngleTolerance, BSPathingRequest::goal: CRASHLOGGER_PDB(59818@2026.10.24)
// pUseIdleState, fElapsedTime, kIdleMarkerFormType, kRepeatParam, kBlockedFlag, kValueBit, g_patrolArrivalPadding20a0f70, g_execStateKind31ec9d0, g_pathing31df208, AddTimeAtPoint: GUESS(low)
// a_context, a_rideHorse, a_marker, a_flag, a_index, a_list, a_kind, a_state, a_repeat, a_wrap, a_location, a_radius, a_ref, a_request, a_ptr, a_value, a_seconds, a_target, Slot00, unkNN: GUESS(low)
// BGSProcessContext, BGSProcessParams, BSPathingRequest, BSPathingGoal, BSPathingLocation, Pathing: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only what the compared code uses is declared
// PatrolActorPackageData, BGSProcedurePatrolExecState, IProcedureTreeExecState, BGSProcedureUseIdleMarkerExecState, BGSProcedureCleanUpContext: STANDIN EXE_RTTI; only what the compared code uses is declared
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESForm, TESBoundObject, FormType: from skyrim_shared/forms/TESForm_3f2180.h; BSHandleRefObject, ObjectRefHandle, ObjectRefPtr, NiPointer: from skyrim/ai/BSPointerHandleManagerInterface.h; NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h; labelled there
// BGSProcedurePatrol::StartTravelToRefLow, BGSProcedureBase, BGSProcedureBase::MountOrDismountHorse, BGSProcessContext::SetNodeFailed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetTarget, BuildRequest, SetPathfindingGoal, IsSleepingorResting, DoesFloat, SetHeading, PatrolStage, kTraveling: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetFlightRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// fIdleMarkerAngleTolerance, fHeadingMarkerAngleTolerance: GUESS(low); the name that each setting holds in the image
// PathingRequest, PathingRequestFly: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only what the compared code uses is declared
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what the compared code uses is declared
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProcessContext::rParams, BGSProcessContext::rExecState, BGSProcessParams::pActor, spPathRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); rParams and rExecState as in merged units
// CreateRefHandle_2f60c0, TESObjectREFR::HasFlag13, SetGoalKind, kGoalKindPoint: GUESS(low)
// g_player3230778, g_form31df270, kDegreesToRadians, kDefaultTargetRadius, kPathingMemoryContext, kFlyingFlagBit: GUESS(low)
// a_actor, a_goal, a_cell, a_worldSpace, a_avoidNodes, a_heading, a_tolerance, a_rhs, a_size: GUESS(low)
// PathingRequestFly::hRef, pIdle, fIdleTargetSpeed, fHeightOffsetMin, fHeightOffsetMax, bUseHeightOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the order there, the offsets of the last ones are not checked here
// BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::flags, BSPathingStart, BSPathingRestrictions, BSPathingSearchParameters, BSPathingActorAttributes, tangent, zDelta, goalRadius, normalizeSpeedAtGoal, avoidNodeArray, radius, height, lockData, start, restrictions, actorAttributes, BSPathingActorAttributes::data, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// searchParameters, preferredCostFactor, tangentSmoothingFactor, retryCount, BSPathingSearchParameters::flags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingRequest::operator new, BSPathingRequest::refCount, GetClientData, SetClientData, areaCenter, areaRadius, a_data: GUESS(low); as in the merged skyrim/ai/combat/CombatPath_8da190.h
// TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_b_f4.cpp:106 resembles Actor::GetFlyState (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_9_o2.cpp:595 resembles BGSPackageDataBool::GetValue (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:116 resembles BSTSmartPointer::BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 resembles BSTSmartPointer::Acquire (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:249 resembles BSPathingLocation::SetClientData (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cc0000_6_f4_mbsspinlock-bstarray.cpp:147 resembles BSPathingRequest::IncRef (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e3bc40.cpp:156 resembles BSPathingRequest::DecRef (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Partial views: the merged skyrim/ai/BGSProcedurePatrol_47ac50.h brings bsscript/Actor_6c5220.h, which lacks the actor methods used here and is at the size limit for a file;
// skyrim/ai/AIProcess_6ed650.h brings a handle header that clashes with the one whose out-of-line lookups these functions call.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_6_f4.cpp:53 resembles BSTSmartPointer::Reset (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// CreateExecState, IsAtRequestGoal, BGSProcedurePatrol::GetBoolParam: GUESS(low); helpers of the units
// BSTSmartPointer::Acquire, BSTSmartPointer::Release: GUESS(low); the community header has them on the policy class of the pointer
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class Actor;
class BGSPackageDataList;
class BGSProcessContext;
class BSPathingAvoidNodeArray;
class BSNavmeshInfo;
class BSPathingCell;
class GameSettingCollection;
class TESIdleForm;
class TESObjectCELL;
class TESQuest;
class TESWorldSpace;

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing yet.
    BSTSmartPointer() : ptr(nullptr) {}

    // Takes a reference to an object.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr) { Acquire(ptr); }

    // Takes a reference of its own to the object of a pointer to a derived class.
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : ptr(a_rhs.ptr)
    {
        Acquire(ptr);
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer() { Release(ptr); }

    // Shares an object given by its plain pointer. noexcept: the exception data of 0x47ae70 has no range for this call, and the
    // cited sibling file declares it throw().
    BSTSmartPointer& operator=(T* a_ptr) noexcept;  // callee at 0x467bc0

    // Shares the object of a pointer to a derived class.
    template <class U>
    BSTSmartPointer& operator=(const BSTSmartPointer<U>& a_rhs)
    {
        T* const old = ptr;
        Acquire(a_rhs.ptr);
        ptr = a_rhs.ptr;
        Release(old);
        return *this;
    }

    // Gives the reference back early.
    void Reset()
    {
        T* const held = ptr;
        if (held) {
            ptr = nullptr;
            Release(held);
        }
    }

    // Reaches the object; there has to be one.
    T* operator->() const { return ptr; }

    // Takes a reference when there is an object.
    static void Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }

    // Gives a reference back when there is an object.
    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }

    T* ptr;  // 00
};

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    bool Function11b81a0(const BSPathingLocation& a_location, float a_radius) const;  // callee at 0x11b81a0

    // The byte the request's owner keeps with the place.
    std::uint8_t GetClientData() const { return clientData; }
    void         SetClientData(std::uint8_t a_data) { clientData = a_data; }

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
    // Says how the target point is meant.
    void SetGoalKind(std::uint8_t a_kind)
    {
        location.SetClientData((location.GetClientData() & ~3) | a_kind);
    }

    // Asks to end the path facing a heading, give or take the tolerance. The first part of the target point then holds the heading.
    void SetHeading(float a_heading, float a_tolerance)
    {
        location.SetClientData((location.GetClientData() & ~8) | 4);
        targetPoint.x = a_heading;
        targetAngleTolerance = a_tolerance;
    }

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
class BSPathingRequest
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    virtual ~BSPathingRequest();  // 00

    // atomic: the count is shared between threads
    long IncRef() { return _InterlockedIncrement(&refCount); }

    // atomic: the count is shared between threads
    long DecRef() { return _InterlockedDecrement(&refCount); }

    long                      refCount;          // 08
    BSPathingStart            start;             // 10
    BSPathingGoal             goal;              // 48
    BSPathingRestrictions     restrictions;      // 98
    BSPathingSearchParameters searchParameters;  // B0
    BSPathingActorAttributes  actorAttributes;   // C0
    std::uint64_t             unkD8[5];          // D8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260
};

// A request to fly.
class PathingRequestFly : public PathingRequest
{
public:
    PathingRequestFly();  // callee at 0x4f5230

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

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESWorldSpace*  GetWorldSpace() const;    // callee at 0x2f3e00
    ObjectRefHandle CreateRefHandle_2f60c0();  // callee at 0x2f60c0
    float           Function47c560();          // callee at 0x47c560; how long a patrol waits at this point

    // Whether bit 13 of the form flags is set.
    bool HasFlag13() const { return ((formFlags >> kFlyingFlagBit) & 1) != 0; }

    // The cell this reference stands in.
    TESObjectCELL* GetParentCell() const { return parentCell; }

    // Where this reference stands.
    const NiPoint3& GetPosition() const { return data.location; }

    static constexpr std::uint32_t kFlyingFlagBit = 13;

    std::uint64_t  unk30[2];    // 30
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[7];    // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ActorProcess
{
public:
    void SetTarget(Actor* a_actor, ObjectRefHandle a_target);  // callee at 0x6e9750
    void Function6f1280(std::uint8_t a_value);                 // callee at 0x6f1280
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

class Actor : public TESObjectREFR
{
public:
    float GetFlightRadius() const;                                                // callee at 0x685930
    bool  SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x6a56b0
    void  BuildRequest(const BSTSmartPointer<BSPathingRequest>& a_request, const NiPoint3& a_goal, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_radius,
        BSPathingAvoidNodeArray* a_avoidNodes);  // callee at 0x6a6330
    bool  GetPathingRequest6a5bc0(BSTSmartPointer<PathingRequest>& a_request);  // callee at 0x6a5bc0

    // What the actor is doing about flying.
    FLY_STATE GetFlyState() const { return static_cast<FLY_STATE>((actorState1 >> 18) & 7); }

    std::uint64_t unkA0[5];        // A0
    std::uint32_t actorState1;     // C8
    std::uint32_t unkCC[11];       // CC
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    bool IsSleepingorResting() const;  // callee at 0x741350
};

class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const TESObjectREFR* a_ref);  // callee at 0x4d7280
};

extern Pathing*          g_pathing31df208;               // data at 0x31df208
extern float             g_patrolArrivalPadding20a0f70;  // data at 0x20a0f70
extern const void* const g_execStateKind31ec9d0;         // data at 0x31ec9d0

// The steps of a patrol without a visible actor.
enum PatrolStage : std::int32_t
{
    kTraveling = 2
};

// The points a patrolling actor walks and where it is among them.
class PatrolActorPackageData
{
public:
    ObjectRefHandle Function7bc520() const;                          // callee at 0x7bc520; the point the actor is bound for
    bool            SetNextReferenceForPatrol(bool a_repeat, bool a_wrap);  // callee at 0x7bc2c0

    virtual ~PatrolActorPackageData();  // 00

    // Counts on the time spent at the point.
    void AddTimeAtPoint(float a_seconds) { unk0C += a_seconds; }

    PatrolStage eState;  // 08
    float       unk0C;   // 0C; seconds spent at the point
};

class BGSProcessParams;

// What a state is told when it ends.
struct BGSProcedureCleanUpContext
{
    Actor*        pActor;  // 00
    std::uint64_t unk08;   // 08
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();                               // 00
    virtual void CleanUp(BGSProcedureCleanUpContext& a_context);      // 01
};

// The state of an actor that uses an idle marker.
class BGSProcedureUseIdleMarkerExecState : public IProcedureTreeExecState
{
public:
    void Function48d880(ObjectRefHandle a_marker, bool a_flag);  // callee at 0x48d880
    void StartMoving(BGSProcessContext& a_context);              // callee at 0x48d930
};

class ExecStateFactory
{
public:
    virtual void                                Slot00();  // 00
    virtual BGSProcedureUseIdleMarkerExecState* Create();  // 01
};

// Every factory, looked up by the kind of state it makes.
class ExecStateFactories
{
public:
    static void Release(IProcedureTreeExecState* a_state);  // callee at 0x45ab50

    static ExecStateFactories* Get45adc0();                            // callee at 0x45adc0
    ExecStateFactory*          Find45d070(const void* const& a_kind);  // callee at 0x45d070
};

// What a running patrol remembers between steps.
class BGSProcedurePatrolExecState : public IProcedureTreeExecState
{
public:
    float Function47c4a0() const;  // callee at 0x47c4a0; the radius of the patrol point

    float                               unk08;             // 08
    PatrolActorPackageData*             pPatrolData;       // 10
    BGSProcedureUseIdleMarkerExecState* pUseIdleState;     // 18
    std::uint64_t                       unk20[5];          // 20
    BSTSmartPointer<PathingRequest>     spPathRequest;  // 48
    std::uint8_t                        unk50;             // 50
    bool                                bAtRef;            // 51
};
static_assert(offsetof(BGSProcedurePatrolExecState, spPathRequest) == 0x48, "BGSProcedurePatrolExecState::spPathRequest offset");
static_assert(offsetof(BGSProcedurePatrolExecState, bAtRef) == 0x51, "BGSProcedurePatrolExecState::bAtRef offset");

class BGSProcessParams
{
public:
    // The values the package was authored with.
    BGSPackageDataList* GetDataList() const { return pDataList; }

    Actor*              pActor;        // 00
    TESQuest*           pQuest;        // 08
    BGSPackageDataList* pDataList;     // 10
    std::uint64_t       unk18;         // 18
    std::uint64_t       unk20[2];      // 20
    float               fElapsedTime;  // 30
};
static_assert(offsetof(BGSProcessParams, fElapsedTime) == 0x30, "BGSProcessParams::fElapsedTime offset");

// One step of a running procedure.
class BGSProcessContext
{
public:
    void SetNodeSucceeded();  // callee at 0x4965e0
    void SetNodeFailed();     // callee at 0x496600

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// A yes/no value of a package.
class BGSPackageDataBool
{
public:
    // The value the package holds.
    bool GetValue() const { return (uiFlags >> kValueBit) & 1; }

    static constexpr std::uint8_t kValueBit = 1;

    std::uint64_t unk00;    // 00
    std::uint64_t uiFlags;  // 08
};

// The parameters a procedure was authored with.
class ParameterArray
{
public:
    const BGSPackageDataBool* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void* unk00;  // 00
};

// What every package procedure has in common.
class BGSProcedureBase
{
public:
    static bool MountOrDismountHorse(BGSProcessContext& a_context, bool a_rideHorse);  // callee at 0x45c650
};

// The package procedure that walks an actor between patrol points.
class BGSProcedurePatrol
{
public:
    virtual ~BGSProcedurePatrol();  // 00

    void Function47a480(BGSProcessContext& a_context) const;                                       // callee at 0x47a480
    void StartTravelToRef(BGSProcessContext& a_context, bool a_rideHorse, bool a_flag) const;      // callee at 0x479f20
    void TravelingToNextRef(BGSProcessContext& a_context, bool a_rideHorse) const;                 // compared: 0x47a880
    void StartTravelToRefLow(BGSProcessContext& a_context, bool a_rideHorse) const;                // compared: 0x47ae70

    ParameterArray Parameters;  // 08

private:
    // Reads a yes/no parameter; a missing one counts as no.
    bool GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataBool* const data = Parameters.GetParam(a_index, a_context.rParams.GetDataList());
        if (data) {
            return data->GetValue();
        }
        return false;
    }
};
