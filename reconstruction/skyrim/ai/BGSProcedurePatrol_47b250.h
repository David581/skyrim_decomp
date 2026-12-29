// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_f2_mnipoint3ops.cpp:241
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00740000_o2.cpp:94989 resembles TESObjectREFR::IsDeleted (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_a_f2.cpp:419 resembles TESObjectREFR::IsDeleted (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// The adapted body of BGSProcedurePatrol::TravelingToNextRefLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedurePatrol, BGSProcedurePatrol::TravelingToNextRefLow, BGSProcedurePatrol::StartTravelToRefLow, BGSProcessContext::AtReference, PatrolStage, kInit, kStartTravel, kTraveling, kAtReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the stages as in the merged skyrim/ai/BGSProcedurePatrol_47ac50.h
// BGSProcessContext::rParams, BGSProcessContext::rExecState, BGSProcessContext::SetNodeFailed, BGSProcessParams::pActor, PatrolActorPackageData::eState, BGSProcedurePatrolExecState::pPatrolData, Actor::IsPathingComplete, Actor::DidPathingFail, PlayerCharacter::IsSleepingorResting, TESObjectREFR::IsDeleted, Pathing::MakePathingLocation, DOOR_LOCK_DISPOSITION: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR_Util, TESObjectREFR_Util::ExistInSameSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit skyrim_shared/refs/TESObjectREFR_2dd3e0.h
// Pathing::ComputeTeleportDoorPathLength: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess::GetCurrentPackage, Actor::StopMovement: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcessContext, BGSProcessParams, IProcedureTreeExecState, BSPathingLockData, Pathing: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only what the compared code uses is declared
// ActorProcess, BSPathingLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what the compared code uses is declared
// PatrolActorPackageData, BGSProcedurePatrolExecState, PathingLockData: STANDIN EXE_RTTI; only what the compared code uses is declared
// ActorPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// Actor, TESObjectREFR, OBJ_REFR, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// ActorPackage::modifiedPackageFlag, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::parentCell, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
// BSPathingLockData::refCount, PathingLockData::actorHandle, PathingLockData::unk14, PathingLockData::unk18, PathingLockData::unk40, kDoorLockDisposition0, g_pathing31df208: GUESS(low); as in the merged unit skyrim_shared/actors/PlayerCharacter_744600.h
// ActorProcess::ComputeSpeedIndex, ActorProcess::SetMovementSpeed, ActorPackage::HasPreferredSpeed, PatrolActorPackageData::Function7bc520, Actor::Function687400, TESObjectREFR::MoveToRef6846b0, g_player3230778: GUESS(low); as in the merged units for these addresses
// Actor::Function685d70, BGSProcedurePatrolExecState::Function47c4a0, TESObjectREFR::kDeletedBit, ActorPackage::kPreferredSpeedBit: GUESS(low)
// a_context, a_rideHorse, a_elapsed, a_actor, a_target, a_other, a_ignoreDisabled, a_ignoreWorldspace, a_first, a_second, a_third, a_ref1, a_ref2, a_sameIfSameLandData, unk08, unk0C, unk00, unk20, unk30, unk68, unkA0: GUESS(low)
// TESForm, TESBoundObject: from skyrim_shared/forms/TESForm_3f2180.h; BSHandleRefObject, ActorHandle, ObjectRefHandle, ObjectRefPtr, NiPointer: from skyrim/ai/BSPointerHandleManagerInterface.h; NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h; labelled there
// Partial views of its own: the merged BGSProcedurePatrol_47ac50.h brings bsscript/Actor_6c5220.h, which lacks seven of the actor methods used here
// and is at the size limit for a file.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class Actor;
class BGSProcessParams;
class BSNavmeshInfo;
class BSPathingCell;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0

    // Whether the reference is marked as deleted.
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }

    // Places this reference at the target's position and heading, in the target's cell and world.
    void MoveToRef6846b0(TESObjectREFR* a_target, bool a_first, bool a_second, bool a_third);  // callee at 0x6846b0

    static constexpr std::uint32_t kDeletedBit = 5;

    std::uint64_t unk30[2];   // 30
    OBJ_REFR      data;        // 40
    void*         parentCell;  // 60
    std::uint64_t unk68[7];    // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class TESObjectREFR_Util
{
public:
    static bool ExistInSameSpace(const TESObjectREFR* a_ref1, const TESObjectREFR* a_ref2, bool a_sameIfSameLandData);  // callee at 0x2dd3e0
};

// The job an actor is carrying out, with what was changed about it for this actor.
class ActorPackage
{
public:
    // Whether this actor's copy of the package asks for a walking speed of its own.
    bool HasPreferredSpeed() const { return ((modifiedPackageFlag >> kPreferredSpeedBit) & 1) != 0; }

    static constexpr std::uint32_t kPreferredSpeedBit = 13;

    std::uint64_t unk00[4];             // 00
    std::uint32_t unk20;                // 20
    std::uint32_t modifiedPackageFlag;  // 24
};

class ActorProcess
{
public:
    ActorPackage* GetCurrentPackage();  // callee at 0x7220d0
    std::uint32_t ComputeSpeedIndex(Actor* a_actor, float a_distanceSq, float a_shortDistSq, float a_longDistSq, bool a_alarmCombat, bool a_pureTravel);  // callee at 0x6f59a0
    void          SetMovementSpeed(Actor* a_actor, std::uint32_t a_speedIndex, bool a_checkAlwaysRun);  // callee at 0x6f5b00
};

class Actor : public TESObjectREFR
{
public:
    float       Function685d70();                                                                      // callee at 0x685d70, the travel speed
    ActorHandle Function687400();                                                                      // callee at 0x687400
    void        StopMovement();                                                                        // callee at 0x6a61f0
    bool        IsPathingComplete() const;                                                             // callee at 0x6a6940
    bool        DidPathingFail() const;                                                                // callee at 0x6a69e0

    std::uint64_t unkA0[11];       // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    bool IsSleepingorResting() const;  // callee at 0x741350
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20, a counted pointer
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// What a path search remembers about the locks of the actor it works for.
class BSPathingLockData
{
public:
    virtual ~BSPathingLockData();  // 00

    std::uint32_t refCount;  // 08
};

// The lock data of one actor.
class PathingLockData : public BSPathingLockData
{
public:
    PathingLockData(const ActorHandle& a_actor, bool a_flags);  // callee at 0x4e2480
    ~PathingLockData() override;                                // 00, callee at 0x4e2550

    ActorHandle   actorHandle;  // 10
    std::uint32_t unk14;        // 14
    std::uint64_t unk18[5];     // 18
    bool          unk40;        // 40
};
static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData size");

// What a path search does with a locked door.
enum DOOR_LOCK_DISPOSITION : int
{
    kDoorLockDisposition0 = 0
};

class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const Actor* a_actor);          // callee at 0x4d71a0
    BSPathingLocation MakePathingLocation(const TESObjectREFR* a_target);  // callee at 0x4d7280

    float ComputeTeleportDoorPathLength(const BSPathingLocation& a_a, const BSPathingLocation& a_b, float a_maxDistance, BSPathingLockData* a_lockData,
        DOOR_LOCK_DISPOSITION a_lockDisposition);  // callee at 0x4d9a50
};

extern Pathing* g_pathing31df208;  // data at 0x31df208

// The steps of a patrol without a visible actor.
enum PatrolStage : std::int32_t
{
    kInit = 0,
    kStartTravel = 1,
    kTraveling = 2,
    kAtReference = 3
};

// The points a patrolling actor walks and where it is among them.
class PatrolActorPackageData
{
public:
    ObjectRefHandle Function7bc520() const;  // callee at 0x7bc520; the point the actor is bound for

    virtual ~PatrolActorPackageData();  // 00

    PatrolStage   eState;  // 08
    std::uint32_t unk0C;   // 0C
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// What a running patrol remembers between steps.
class BGSProcedurePatrolExecState : public IProcedureTreeExecState
{
public:
    float Function47c4a0() const;  // callee at 0x47c4a0; the radius of the patrol point

    float                   unk08;       // 08
    PatrolActorPackageData* pPatrolData;  // 10
};

class BGSProcessParams
{
public:
    Actor* pActor;  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    void SetNodeFailed();  // callee at 0x496600

    // Notes that the actor has arrived at the patrol point.
    void AtReference()
    {
        BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(rExecState);
        state.pPatrolData->unk0C = 0;
        state.pPatrolData->eState = kAtReference;
    }

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// The package procedure that walks an actor between patrol points.
class BGSProcedurePatrol
{
public:
    virtual ~BGSProcedurePatrol();  // 00

    void  StartTravelToRefLow(BGSProcessContext& a_context, bool a_rideHorse) const;                      // callee at 0x47ae70
    float TravelingToNextRefLow(BGSProcessContext& a_context, bool a_rideHorse, float a_elapsed) const;  // compared: 0x47b250
};
