// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; the symbol map tesv-2013-map; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, ProcessFollowOneHour_High, ProcessFollowOneHour_MiddleHigh, ProcessAmbushWait_High, ProcessDialogueActivate_MiddleHigh, LoadCharController, ProcessWander_High, ProcessTravel, SetupPathFinding, SetupNewPackage, CheckforNewPackage, ClearCurrentPackage, SetTargetForPackage, AddToProcedureIndexRunning, CurrentPackage, hTarget, pMiddleHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorPackage, Clear, TestFlag, pPackage, iModifiedPackageFlag, MiddleHighProcessData, RunOncePackage, lastSeenPosition, pCharController, HighProcessData, ObjectstoAcquire: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pHigh, pAcquireObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fAcquireRetryDelay, bHasCoverGoal: GUESS(low); after acquireRetryDelay and hasCoverGoal of the sibling
// TESForm, iFormFlags, iFormID, sInGameFormFlags, cFormType, TESObjectREFR, IsDead, IsDeleted, IsDisabled, GetCurrentLocation, GetWorldspace, GetDistanceSqFromPoint, pParentCell, TESObjectCELL, TESWorldSpace, BGSLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, InitiateDialogue, EndDialogue, RequestDetectionLevel, GetShouldAttackActor, StartCombat, GetHeight, GetSneakHeight, CanSneak, SetPathfindingGoal, SetChaseBip, SetAmbushing, GetSitSleepState, nMoveMode, DETECTION_PRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter, IsPlayerFollower, GetNumberOfFollowers, BlocksSleepInterrupt, PackageLocation, GetLocType, PackageTarget, SIT_SLEEP_STATE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage, IsActorAtLocation, SetWaiting, GetIsCreated, SetNeverRun, GetLocationCoord, GetPackageRadiusActorToRefTarget, GetPackageRadiusActorToLocation, GetSecondLocationCoord, GetSecondLocationWorld, IsTargetAtSecondLocation, IsWaiting, UsesCover, iPackFlags, pPackLoc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DialoguePackage, BGSDialogueEvent, pLocation, hSpeaker, BGSStoryEventManager, AddEvent, BGSLoadGameBuffer, LoadDataEndian, BGSLoadFormData, GetActor, BGSLoadFormBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing, GetCoverPoints, BSPathfindingTemporary, PathingCoverLocation, PathingRequestCover, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fSearchRadius, fSneakingHeight, fCoverHeightTolerance, uiMaxCoverPoints, bCanSneak: GUESS(low); after the names of the sibling, which have no prefix
// bhkCharacterController, SetTrueState, SetBumperEnabled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ap<name>, ar<name>, asp<name>, af<name>, ai<name>, aui<name>, ae<name>, ac<name>, ab<name>, aGoalLocation: GUESS(low); the parameters, after the sibling where it names them
// SetPositionImpl, SetLinearVelocityImpl, a_pos, a_applyCenterOffset, a_forceWarp, a_velocity, CHARACTER_FLAGS, kChaseBip, hkpCharacterStateType, kOnGround: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// outVelocity, initialVelocity, supportNorm, flags, wantState, jumpHeight, fallStartHeight, fallTime, gravity, pitchAngle, rollAngle, pitchMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// buffer, bufferPosition, formID, size, uncompressedSize, form, changeFlags, oldChangeFlags, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentState, SIT_SLEEP_SITTING, SIT_SLEEP_SLEEPING: GUESS(low); after currentState of hkpCharacterContext and kIsSitting and kIsSleeping of the community headers
// GetPackageThatIsRunning, IsPathingComplete, fEventWaitTimer, QInstance: GUESS(low); the sibling names the first two in comments, and has the others in TESPackage and in BSTSingletonImplicit
// IsActor, Angle, Location, IsPathing, nSitSleepState, SIT_SLEEP_NORMAL, PTYPE, PTYPE_IN_GAME_DIALOGUE, GetPackType, cPackType, pPackTarg, GetActorStartedConversation, MakePathingLocation: GUESS(low); as in the merged skyrim/ai/AIProcess_7146e0.h
// Setting: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fAISocialTimerToWaitForEvent, iNumberActorsAllowedToFollowPlayer, fAIMoveDistanceToRecalcFollowPath, fAmbushOverRideRadiusforPlayerDetection: GUESS(low); the name that each setting holds in the image
// bhkCharacterController::deltaPos: CRASHLOGGER_PDB(59818@2026.10.24); the merged skyrim_shared/actors/Actor_677190.h calls the place linearVelocity
// GetLocationWorld, GetLocationCell, IsOwner, uiIndex: GUESS(low); other merged units use these names for the same addresses
// RequestLOS, bAmbushing, bBlocksSleepInterrupt, bUsesCover, PTYPE_FOLLOW, DETECTION_PRIORITY_3, kFlag0, kFlag9, GetInt, fValue, iValue, pName: GUESS(low)
// unk<offset>, Slot<number>, kActorType, g_player3230778, g_fFrameTime3275608, g_pathing31df208, g_zeroVector19ba670: GUESS(low); members and slots that the compared code does not use, or whose names are chosen here
// TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged unit skyrim/ai/Actor.h
// ToActor, aiDelta, GetRunOncePackage: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e50090.cpp:37 resembles TESPackage::IsWaiting (found by the origin check; CC0-1.0)
// BSPathfindingTemporary::~BSPathfindingTemporary: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorState, Actor::actorState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::DoSetMoveMode: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::ProcessFollow_MiddleHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLoadFormData::flags, BGSLoadFormData::version: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4: from bshavok/hkVector4_b06940.h; BSSimpleList: from bscore/BSSimpleList_183090.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; NiPoint3, BSPathingLocation, PathingRequest, BSTSmartPointer, BSScrapArray: from skyrim_shared/pathfinding/BSPathingLocation.h and the header it includes; BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h; all labelled there
// BSPathfindingTemporary: the class also stands in the merged skyrim/ai/AIProcess_7197d0.h, whose text it follows
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26, for BGSStoryEventManager::AddEvent (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// Resembles powerof3/CommonLibSSE@654e55f include/RE/B/BGSStoryEventManager.h:26, for BGSStoryEventManager::AddEvent (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39881 resembles TESObjectREFR::IsDisabled (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39882 resembles TESObjectREFR::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:399 resembles TESObjectREFR::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e30a70.cpp:683 resembles TESForm::IsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e31650.cpp:182 resembles TESObjectREFR::IsDisabled (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eb6810.cpp:274 resembles BSPathfindingTemporary::~BSPathfindingTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096 resembles BGSStoryEventManager::AddEvent (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_d_f4.cpp:32 resembles BSPathfindingTemporary::BSPathfindingTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f5.cpp:290 resembles TESPackage::GetPackType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// AIProcess::ProcessAcquire_MiddleHigh, AIProcess::ProcessAccompany_High, ObjectList, pObjectReference, pCurrentProcess, ePROCEDURE_TYPE, GetCurrentDestinationCoordinate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PROCESS_TYPE, PROCESS_TYPE_MIDDLE_HIGH, PTYPE_FIND, PTYPE_ESCORT: GUESS(low); the process levels and package types have these meanings in merged units
// GetInitialTargetCount, GetProcedureIndexRunning, GetDesiredProcessLevel, DoGetMoveMode: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentProcessType: SYMBOLS(tesv-2013-map); as in the merged skyrim/ai/Actor.h
// SetProcedureIndexRunning, SetTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// GetEscortValue, Function2e8440, a_index, value: GUESS(low); as in the merged units of these addresses
// GetCurrentDestinationCell, GetCurrentDestinationWorldSpace, Function72f420, Function731f20, Function732930, SkipAcquireStep, EndAccompany, abActivate, abUnknown, arTarget, aiCount, apPackage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_183090.h"
#include "bshavok/hkVector4_b06940.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "skyrim_shared/pathfinding/BSPathingLocation.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class AIProcess;
class Actor;
class BGSLocation;
class BSPathingAvoidNodeArray;
class ObjectstoAcquire;
class PackageLocation;
class PackageTarget;
class TESWorldSpace;

// A form of the game's data. Its table of virtual functions has 0x3B slots.
class TESForm
{
public:
    static constexpr std::uint8_t kActorType = 0x3E;

    virtual ~TESForm();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();

    // This form as an actor, or nothing.
    Actor* IsActor();

    std::uint64_t unk08;             // 08
    std::uint32_t iFormFlags;        // 10
    std::uint32_t iFormID;           // 14
    std::uint16_t sInGameFormFlags;  // 18
    std::uint8_t cFormType;          // 1A
    std::uint8_t unk1B[5];           // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A part of the world that is loaded as one piece.
class TESObjectCELL : public TESForm
{
public:
    bool IsOwner(Actor* apActor);  // external: 0x2bb630
};

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual void Slot05C();
    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual void Slot070();
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    virtual bool IsDead(bool abNotEssential) const;  // 99
    virtual void Slot09A();
    virtual void Slot09B();
    virtual void Slot09C();
    virtual void Slot09D();
    virtual void Slot09E();
    virtual void Slot09F();
    virtual void Slot0A0();
    virtual void Slot0A1();

    BGSLocation* GetCurrentLocation() const;                                                                      // external: 0x2f3b70
    TESWorldSpace* GetWorldspace() const;                                                                         // external: 0x2f3e00
    float GetDistanceBetweenSquared(const TESObjectREFR* apRef, bool abDisabled, bool abSameSpace) const;  // external: 0x2f41e0
    bool Function2e8440(std::uint32_t value);                                                             // external: 0x2e8440
    float GetDistanceSqFromPoint(const NiPoint3& arPoint) const;                                                  // external: 0x2f40e0

    bool IsDeleted() const { return (iFormFlags >> 5) & 1; }
    bool IsDisabled() const { return (iFormFlags >> 11) & 1; }

    std::uint64_t unk30[2];      // 30
    TESForm* pObjectReference;   // 40
    float Angle[3];              // 48
    NiPoint3 Location;           // 54
    TESObjectCELL* pParentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, pParentCell) == 0x60, "TESObjectREFR::pParentCell offset");

// How hard an actor looks for another one.
enum DETECTION_PRIORITY
{
    DETECTION_PRIORITY_3 = 3
};

// Whether an actor sits or sleeps, or is on the way there.
enum SIT_SLEEP_STATE
{
    SIT_SLEEP_NORMAL = 0,
    SIT_SLEEP_SITTING = 3,
    SIT_SLEEP_SLEEPING = 7
};

// How closely the game follows an actor.
enum PROCESS_TYPE
{
    PROCESS_TYPE_MIDDLE_HIGH = 1
};

// How an actor moves, sits and sleeps.
class ActorState
{
public:
    virtual ~ActorState();  // 00

    // Changes nMoveMode.
    bool DoSetMoveMode(std::uint16_t a_mode);  // external: 0x6e1490
    std::uint16_t DoGetMoveMode() const;       // external: 0x6e14f0

    std::uint32_t nMoveMode : 14;  // 08
    std::uint32_t nSitSleepState : 4;
    std::uint32_t unk08_18 : 14;
    std::uint32_t unk0C_0 : 2;     // 0C
    std::uint32_t bAmbushing : 1;
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    virtual void Slot0A2();
    virtual void Slot0A3();
    virtual void Slot0A4();
    virtual void Slot0A5();
    virtual void Slot0A6();
    virtual void Slot0A7();
    virtual void Slot0A8();
    virtual void Slot0A9();
    virtual void Slot0AA();
    virtual void Slot0AB();
    virtual void Slot0AC();
    virtual void Slot0AD();
    virtual void Slot0AE();
    virtual void Slot0AF();
    virtual void Slot0B0();
    virtual void Slot0B1();
    virtual void Slot0B2();
    virtual void Slot0B3();
    virtual void Slot0B4();
    virtual void Slot0B5();
    virtual void Slot0B6();
    virtual void Slot0B7();
    virtual void Slot0B8();
    virtual void Slot0B9();
    virtual void Slot0BA();
    virtual void Slot0BB();
    virtual void Slot0BC();
    virtual void Slot0BD();
    virtual void Slot0BE();
    virtual void Slot0BF();
    virtual void Slot0C0();
    virtual void Slot0C1();
    virtual void Slot0C2();
    virtual void Slot0C3();
    virtual void Slot0C4();
    virtual void Slot0C5();
    virtual void Slot0C6();
    virtual void Slot0C7();
    virtual void Slot0C8();
    virtual void Slot0C9();
    virtual void Slot0CA();
    virtual void Slot0CB();
    virtual void Slot0CC();
    virtual void Slot0CD();
    virtual void Slot0CE();
    virtual void Slot0CF();
    virtual void Slot0D0();
    virtual void Slot0D1();
    virtual void Slot0D2();
    virtual void Slot0D3();
    virtual void Slot0D4();
    virtual void Slot0D5();
    virtual void Slot0D6();
    virtual void Slot0D7();
    virtual bool InitiateDialogue(Actor* apTalker, PackageLocation* apFirst, PackageLocation* apSecond);  // D8
    virtual void Slot0D9();
    virtual void EndDialogue();  // DA
    virtual void Slot0DB();
    virtual void Slot0DC();
    virtual void Slot0DD();
    virtual void Slot0DE();

    bool RequestLOS(Actor* apTarget, DETECTION_PRIORITY aePriority);  // external: 0x6a2400
    bool IsPathing() const;                                           // external: 0x6a6980
    bool IsPathingComplete() const;                                   // external: 0x6a6940
    std::int32_t RequestDetectionLevel(Actor* apTarget, DETECTION_PRIORITY aePriority);  // external: 0x6a2520
    bool GetShouldAttackActor(Actor* apTarget, char acFlag);          // external: 0x68c110
    bool StartCombat(Actor* apTarget, Actor* apOther);                // external: 0x6c93b0
    float GetHeight() const;                                          // external: 0x685a30
    float GetSneakHeight(bool abFlag) const;                          // external: 0x685b30
    bool CanSneak() const;                                            // external: 0x685bc0
    bool SetPathfindingGoal(BSPathingLocation& arLocation, float afTargetRadius, BSPathingAvoidNodeArray* apAvoidNodes);  // external: 0x6a55c0
    // Walks to a place; the call only asks for the path.
    bool SetPathfindingGoal(const NiPoint3& aGoalLocation, TESObjectCELL* apCell, TESWorldSpace* apWorldSpace, float afTargetRadius,
        BSPathingAvoidNodeArray* apAvoidNodes);  // external: 0x6a57e0

    std::int32_t GetCurrentProcessType() const;                       // external: 0x675520
    PROCESS_TYPE GetDesiredProcessLevel() const;                      // external: 0x688e40

    void SetChaseBip(bool abChase);                                   // external: 0x68f290

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState.nSitSleepState); }
    void SetAmbushing(bool abAmbushing) { actorState.bAmbushing = abAmbushing; }

    std::uint64_t unk68[11];   // 68
    ActorState    actorState;  // C0
    std::uint64_t unkD0[5];    // D0
    AIProcess*    pCurrentProcess;  // F8
};
static_assert(offsetof(Actor, pCurrentProcess) == 0xF8, "Actor::pCurrentProcess offset");
static_assert(sizeof(Actor) == 0x100, "the part of Actor that is declared here");

inline Actor* TESForm::IsActor()
{
    return cFormType == kActorType ? static_cast<Actor*>(this) : nullptr;
}

// The actor that a reference is; nothing for another kind of reference or for none.
inline Actor* ToActor(TESObjectREFR* apRef)
{
    return apRef ? apRef->IsActor() : nullptr;
}

// The actor of the player.
class PlayerCharacter : public Actor
{
public:
    bool IsPlayerFollower(Actor* apActor);  // external: 0x755560
    std::int32_t GetNumberOfFollowers();    // external: 0x7553e0

    bool BlocksSleepInterrupt() const { return bBlocksSleepInterrupt; }

    std::uint8_t unk100[0xAE8];  // 100
    std::uint8_t unkBE8_0 : 1;   // BE8
    std::uint8_t bBlocksSleepInterrupt : 1;
};

// Where a package takes place.
class PackageLocation
{
public:
    std::int32_t GetLocType() const;  // external: 0x4a3480
};

// The kinds of packages that the code tells apart.
enum PTYPE
{
    PTYPE_FIND = 0x00,
    PTYPE_FOLLOW = 0x01,
    PTYPE_ESCORT = 0x02,
    PTYPE_IN_GAME_DIALOGUE = 0x1C
};

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor* apActor, bool abIgnoreDistance, float afExtraRadius, bool abInFurniture);  // 3B

    void SetWaiting(bool abVal);                                              // external: 0x496f30
    bool GetIsCreated() const;                                                // external: 0x497360
    void SetNeverRun(TESObjectREFR* apRef, bool abNeverRun);                  // external: 0x497420
    TESWorldSpace* GetLocationWorld(Actor* apActor);                          // external: 0x499cf0
    TESObjectCELL* GetLocationCell(Actor* apActor);                           // external: 0x499f50
    const NiPoint3 GetLocationCoord(Actor* apActor);                          // external: 0x49a190
    float GetPackageRadiusActorToRefTarget(Actor* apActor, bool abSecond);    // external: 0x49e410
    float GetPackageRadiusActorToLocation(Actor* apActor, bool abSecond);     // external: 0x49e290
    const NiPoint3 GetSecondLocationCoord(Actor* apActor);                    // external: 0x49ad10
    TESWorldSpace* GetSecondLocationWorld(Actor* apActor);                    // external: 0x49a7e0
    bool IsTargetAtSecondLocation(Actor* apActor, float afRadius);            // external: 0x49c240

    std::int32_t GetInitialTargetCount();                                     // external: 0x49c430
    std::int32_t GetEscortValue() const;                                      // external: 0x49cf90

    PTYPE GetPackType() const { return static_cast<PTYPE>(cPackType); }
    bool IsWaiting() const { return (iPackFlags >> 16) & 1; }
    bool UsesCover() const { return bUsesCover; }

    std::uint32_t iPackFlags;     // 20
    std::int8_t cPackType;        // 24
    std::uint8_t unk25[5];        // 25
    std::uint8_t bUsesCover : 1;  // 2A
    std::uint8_t unk2B[0xD];      // 2B
    PackageLocation* pPackLoc;    // 38
    PackageTarget* pPackTarg;     // 40
    std::uint8_t unk48[0x90];     // 48
    std::int32_t ePROCEDURE_TYPE; // D8
};
static_assert(offsetof(TESPackage, pPackLoc) == 0x38, "TESPackage::pPackLoc offset");
static_assert(offsetof(TESPackage, ePROCEDURE_TYPE) == 0xD8, "TESPackage::ePROCEDURE_TYPE offset");

// The package of an actor that talks to another one.
class DialoguePackage : public TESPackage
{
public:
    BSPointerHandle<Actor> GetActorStartedConversation() const;  // external: 0x7b9430

    std::uint8_t unkE0[0x14];  // E0
    float fEventWaitTimer;     // F4
};
static_assert(offsetof(DialoguePackage, fEventWaitTimer) == 0xF4, "DialoguePackage::fEventWaitTimer offset");

// What the story manager is told about a dialogue between two references.
class BGSDialogueEvent
{
public:
    BGSDialogueEvent(BGSLocation* apLocation, TESObjectREFR* apSpeaker, TESObjectREFR* apTarget);  // external: 0x530450

    static std::uint32_t uiIndex;  // external: 0x20b3a70

    BGSLocation* pLocation;                   // 00
    BSPointerHandle<TESObjectREFR> hSpeaker;  // 08
    BSPointerHandle<TESObjectREFR> hTarget;   // 0C
};
static_assert(sizeof(BGSDialogueEvent) == 0x10, "BGSDialogueEvent size");

// Starts quests when something happens.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* QInstance();                                     // external: 0x36dc90
    std::uint32_t AddEvent(std::uint32_t auiEventIndex, const void* apEventData);  // external: 0x5339b0

    // Every kind of event knows its own number.
    template <class T>
    std::uint32_t AddEvent(const T& arEvent)
    {
        return AddEvent(T::uiIndex, &arEvent);
    }
};

// A package and how far an actor is with it.
class ActorPackage
{
public:
    // The flags of the running package that make a follower stop where the target is in sight.
    static constexpr std::uint32_t kFlag0 = 1 << 0;
    static constexpr std::uint32_t kFlag9 = 1 << 9;

    void Clear(Actor& arActor);  // external: 0x6e0210

    bool TestFlag(std::uint32_t auiFlag) const { return (iModifiedPackageFlag & auiFlag) != 0; }

    std::uint64_t unk00;                 // 00
    TESPackage* pPackage;                // 08
    std::uint32_t unk10[5];              // 10
    std::uint32_t iModifiedPackageFlag;  // 24
};
static_assert(offsetof(ActorPackage, iModifiedPackageFlag) == 0x24, "ActorPackage::iModifiedPackageFlag offset");

// How a body moves, as the physics library numbers it.
enum class hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0
};

// Moves the body of an actor through the physics world.
class bhkCharacterController : public NiRefObject
{
public:
    enum CHARACTER_FLAGS : std::uint32_t
    {
        // The body follows the bones of the actor.
        kChaseBip = 1 << 11
    };

    virtual void Slot02();
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp);  // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void SetLinearVelocityImpl(const hkVector4& a_velocity);  // 07

    void SetBumperEnabled(bool abEnabled);  // external: 0x1064810
    void SetTrueState(hkpCharacterStateType aeState) { currentState = aeState; }

    std::uint64_t unk010[16];             // 010
    hkVector4 outVelocity;                // 090
    hkVector4 initialVelocity;            // 0A0
    hkVector4 unk0B0[6];                  // 0B0
    hkVector4 supportNorm;                // 110
    hkVector4 unk120[6];                  // 120
    hkVector4 deltaPos;                   // 180: three parts of it are saved
    std::uint32_t unk190[28];             // 190
    hkpCharacterStateType currentState;   // 200
    std::uint32_t unk204[5];              // 204
    CHARACTER_FLAGS flags;                // 218
    hkpCharacterStateType wantState;      // 21C
    std::uint32_t unk220[7];              // 220
    float jumpHeight;                     // 23C
    float fallStartHeight;                // 240
    float fallTime;                       // 244
    float gravity;                        // 248
    float pitchAngle;                     // 24C
    float rollAngle;                      // 250
    float pitchMult;                      // 254
};
static_assert(offsetof(bhkCharacterController, supportNorm) == 0x110, "bhkCharacterController::supportNorm offset");
static_assert(offsetof(bhkCharacterController, currentState) == 0x200, "bhkCharacterController::currentState offset");
static_assert(offsetof(bhkCharacterController, pitchMult) == 0x254, "bhkCharacterController::pitchMult offset");

// Reads the block of a saved game.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    void LoadDataEndian(void* apBuffer, std::uint32_t auiSize, std::uint32_t auiElemSize);  // external: 0x637e70

    void* buffer;                  // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

// Knows whose data is read.
class BGSLoadFormData
{
public:
    Actor* GetActor();  // external: 0x637520

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm* form;                   // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::int32_t flags;              // 20
    std::uint8_t unk24;              // 24
    std::uint8_t version;            // 25
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// Reads the saved data of one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

// What an actor near the player remembers.
class MiddleHighProcessData
{
public:
    std::uint8_t unk00[0x58];                 // 000
    ActorPackage RunOncePackage;              // 058
    std::uint8_t unk80[0x60];                 // 080
    NiPoint3 lastSeenPosition;                // 0E0
    std::uint8_t unkEC[0x164];                // 0EC
    bhkCharacterController* pCharController;  // 250
};
static_assert(offsetof(MiddleHighProcessData, RunOncePackage) == 0x58, "MiddleHighProcessData::RunOncePackage offset");
static_assert(offsetof(MiddleHighProcessData, lastSeenPosition) == 0xE0, "MiddleHighProcessData::lastSeenPosition offset");
static_assert(offsetof(MiddleHighProcessData, pCharController) == 0x250, "MiddleHighProcessData::pCharController offset");

// What an actor remembers while the player is close.
class HighProcessData
{
public:
    std::uint8_t unk000[0x2CC];  // 000
    float fAcquireRetryDelay;    // 2CC
    std::uint8_t unk2D0[0x196];  // 2D0
    bool bHasCoverGoal;          // 466
};
static_assert(offsetof(HighProcessData, fAcquireRetryDelay) == 0x2CC, "HighProcessData::fAcquireRetryDelay offset");
static_assert(offsetof(HighProcessData, bHasCoverGoal) == 0x466, "HighProcessData::bHasCoverGoal offset");

// Asks for the places near a point where an actor can take cover.
class PathingRequestCover : public PathingRequest
{
public:
    PathingRequestCover();  // external: 0x4f41c0

    std::uint32_t unk100[3];         // 100
    float fSearchRadius;             // 10C
    float fSneakingHeight;           // 110
    float fCoverHeightTolerance;     // 114
    std::uint32_t uiMaxCoverPoints;  // 118
    bool bCanSneak;                  // 11C
    std::uint8_t unk11D[0x23];       // 11D
};
static_assert(sizeof(PathingRequestCover) == 0x140, "PathingRequestCover size");

// A request that lives on the stack. It holds one use of itself, so that no one else deletes it.
template <class T>
class BSPathfindingTemporary : public T
{
public:
    // The one use counts from the start.
    BSPathfindingTemporary() { this->IncRef(); }
    ~BSPathfindingTemporary() override { this->DecRef(); }
};

// A place where an actor can take cover.
class PathingCoverLocation
{
public:
    virtual ~PathingCoverLocation();  // 00

    BSPathingLocation Location;  // 08
    std::uint8_t unk38[0x30];    // 38
};
static_assert(sizeof(PathingCoverLocation) == 0x68, "PathingCoverLocation size");

// Answers the path requests of the game.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const NiPoint3& arPosition, TESWorldSpace* apWorldSpace);  // external: 0x4d74c0
    std::uint32_t GetCoverPoints(const BSTSmartPointer<PathingRequestCover>& aspRequest, BSScrapArray<PathingCoverLocation>& arCoverPoints);  // external: 0x4d8cc0
};

// The part of an actor that decides what it does.
class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();                                           // external: 0x6e9a80
    bool SetTargetForPackage(Actor* apActor);                                        // external: 0x7200b0
    void AddToProcedureIndexRunning(Actor* apActor, std::int32_t aiDelta);  // external: 0x6e9b70
    std::int32_t GetProcedureIndexRunning() const;                                   // external: 0x6e9ab0
    void SetProcedureIndexRunning(std::int32_t a_index);                             // external: 0x6e9ae0
    NiPoint3 GetCurrentDestinationCoordinate(Actor* apActor, bool abUnknown);        // external: 0x6e8920
    TESObjectCELL* GetCurrentDestinationCell(Actor* apActor);                        // external: 0x6e8e30
    TESWorldSpace* GetCurrentDestinationWorldSpace(Actor* apActor);                  // external: 0x6e9020
    // Takes the handle of any reference, as the merged ActorProcess_6e9330.h does.
    void SetTarget(Actor* apActor, const BSPointerHandle<TESObjectREFR>& arTarget);  // external: 0x6e9750
    void Function72f420(Actor* apActor, bool abActivate);                            // external: 0x72f420
    void Function731f20(Actor* apActor);                                             // external: 0x731f20
    bool Function732930(Actor* apActor, std::int32_t aiCount);                       // external: 0x732930
    void ClearCurrentPackage(Actor& arActor);                                        // external: 0x6e99e0
    bool CheckforNewPackage(Actor* apActor, bool abFlag);                            // external: 0x6e8240
    void SetupNewPackage();                                                          // external: 0x6f3ef0
    void ProcessTravel(Actor* apActor, bool abFirst, bool abSecond, std::int32_t aiProcedureIndex, bool abLast);  // external: 0x6e9fd0

    // The package that a process runs once before its others; a process below the middle high level has none.
    TESPackage* GetRunOncePackage() const { return pMiddleHigh ? pMiddleHigh->RunOncePackage.pPackage : nullptr; }

    // Follows the target of the package while the actor is processed at the high level; the result is always false.
    bool ProcessFollowOneHour_High(Actor* apActor, bool abInterateIndex);  // compared: 0x709000

    // Reads back how the body of the actor moved when the game was saved.
    void LoadCharController(BGSLoadFormBuffer* apLoadGameBuffer);  // compared: 0x728ae0

private:
    // Walks after the target of the package like ProcessFollowOneHour_MiddleHigh, in the given move mode.
    void ProcessFollow_MiddleHigh(Actor* apActor, bool abInterateIndex, std::int32_t aiMoveMode);  // compared: 0x72d040
    // Waits at the second place of the package, in cover where there is some, until somebody to attack comes by.
    void ProcessAmbushWait_High(Actor* apActor);  // compared: 0x711cc0
    // Walks after the target of the package once it has moved far enough; true when no path could be asked for.
    bool ProcessFollowOneHour_MiddleHigh(Actor* apActor, bool abInterateIndex);  // compared: 0x72d370
    // Brings an actor to the partner of its dialogue; the result is always true.
    bool ProcessDialogueActivate_MiddleHigh(Actor* apActor);  // compared: 0x732710
    // Has an actor pick up, steal or take what its package wants, one object after the other.
    void ProcessAcquire_MiddleHigh(Actor* apActor);  // compared: 0x72fa90
    // Has an actor walk along with the target of the package, which is on its way to a place of its own.
    void ProcessAccompany_High(Actor* apActor);  // compared: 0x717eb0
    void EndAccompany(Actor* apActor);            // defined in AIProcess_717eb0.cpp
    void SkipAcquireStep(Actor* apActor, const TESPackage* apPackage);  // defined in AIProcess_72fa90.cpp
    void ProcessWander_High(Actor* apActor, const NiPoint3* apCenter, float afRadius);  // external: 0x718dd0
    bool SetupPathFinding(Actor* apActor, const NiPoint3& arLocation, TESObjectCELL* apCell, TESWorldSpace* apWorldSpace);  // external: 0x6eb870

    std::uint64_t unk000;                    // 000
    MiddleHighProcessData* pMiddleHigh;      // 008
    HighProcessData* pHigh;                  // 010
    ActorPackage CurrentPackage;             // 018
    std::uint64_t unk040[4];                 // 040
    BSSimpleList<ObjectstoAcquire*> ObjectList;  // 060
    std::uint64_t unk070[2];                 // 070
    ObjectstoAcquire* pAcquireObject;        // 080
    std::uint8_t unk088[0x8C];               // 088
    BSPointerHandle<TESObjectREFR> hTarget;  // 114
};

// A setting of the game that holds a number.
class Setting
{
public:
    virtual ~Setting();

    float GetFloat() const { return fValue; }
    std::int32_t GetInt() const { return iValue; }

    union
    {
        float fValue;
        std::int32_t iValue;
    };                    // 08
    std::uint32_t unk0C;  // 0C
    const char* pName;    // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting fAISocialTimerToWaitForEvent;             // external: 0x209f930
extern Setting iNumberActorsAllowedToFollowPlayer;       // external: 0x209fdc8
extern Setting fAIMoveDistanceToRecalcFollowPath;        // external: 0x209fe40
extern Setting fAmbushOverRideRadiusforPlayerDetection;  // external: 0x20a0878

extern PlayerCharacter* g_player3230778;     // external: 0x3230778
extern float g_fFrameTime3275608;            // external: 0x3275608
extern Pathing* g_pathing31df208;            // external: 0x31df208
extern const hkVector4 g_zeroVector19ba670;  // external: 0x19ba670
