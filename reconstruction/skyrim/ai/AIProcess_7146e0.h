// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::ProcessDialogueActivate_High, AIProcess::GetPackageThatIsRunning, AIProcess::SetTargetForPackage, AIProcess::AddToProcedureIndexRunning, hTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, IsActor, iFormFlags, iFormID, sInGameFormFlags, cFormType, TESObjectREFR, GetCurrentScene, IsDead, GetDistanceSqFromReference, pObjectReference, Angle, Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, GetPackageSetAsPcurrent, GetLocationOnActor, IsPathing, DidPathingFail, GetCurrentPathfindingGoal, BuildRequest, SetPathfindingGoal, RequestRotate, InitiateDialogue, EndDialogue, InitiateGetUpPackage, GetSitSleepState, nMoveMode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetClientByte, SetClientByte, pHeld: GUESS(low)
// SIT_SLEEP_STATE, SIT_SLEEP_NORMAL, PTYPE, PTYPE_IN_GAME_DIALOGUE, PackageTarget, GetTargValue, PackageLocation, TESPackage, GetPackType, GetPackageTarget, SetNeverRun, iPackFlags, cPackType, pPackTarg: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DialoguePackage, QSceneGenerated, SetSceneGenerated, GetTargetOfConversation, GetActorStartedConversation, bSceneGenerated, BGSScene: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingLocation, SetClientByteMasked, uiClientData, BSPathingGoal, GOAL_RADIUS_TYPE, SetRadiusType, BSPathingRequest, SetActorAvoidanceParametersIgnoreOneActor, PathingRequest, Pathing, MakePathingLocation, BSTSmartPointer, Goal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, INFINITY_POINT3, fAIDialogueDistance, the parameters with the prefixes ap, ar, af and ab: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk<offset>, Slot<number>, afRadius, afAngleTolerance, nSitSleepState, kActorType, g_pathing31df208, refCount: GUESS(low); members and slots that the compared code does not use, or whose names are chosen here
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:61, for BSTSmartPointer::BSTSmartPointer, and CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66, for NiPoint3::operator-= (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// bShowAllText: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) GUESS(low); after the flag ShowAllTextInEditor of the sibling
// Setting: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFloat, fValue, pName: GUESS(low)
// pPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:113 holds the same helper as NiPoint3::operator-= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dad3c0.cpp:113 holds the same helper as BSPathingRequest::IncRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e30a70.cpp:683 holds the same helper as TESForm::IsActor (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e3bc40.cpp:156 holds the same helper as BSPathingRequest::DecRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:116 holds the same helper as BSTSmartPointer::BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:69 holds the same helper as BSTSmartPointer::Acquire (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 holds the same helper as BSTSmartPointer::~BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f5.cpp:290 holds the same helper as TESPackage::GetPackType (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f include/RE/B/BSTSmartPointer.h:62, for BSTSmartPointer::BSTSmartPointer, and powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:86, for NiPoint3::operator-= (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// AIProcess::ProcessObserveCombat, HighProcessData, pHigh, BSPathingStart, Start, SetLocation, SetPointToFace, spAvoidNodes, spDefaultParameters, PathingRequestFlee, BSPathingAvoidNodeArray, TESRace, pRace, pCurrentProcess, GetDistanceSqFromPoint, GetHeading, EndInterruptPackage, SetHeading, uiFlags, MakeMovementParametersRun: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_a_o2.cpp:790 (BSTSmartPointer::operator=, Assign there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_a_o2.cpp:827 (BSPathingStart::SetLocation, and SetHeading at :832)
// Adapted bodies: BSTSmartPointer::operator=, BSPathingStart::SetLocation and BSPathingStart::SetHeading, after the two lines above (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_8_f4_mbstarray.cpp:100 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f2.cpp:165 resembles BSPathingStart::SetHeading (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// IMovementParameters: EXE_RTTI
// ActorState, ActorState::DoSetMoveMode: CRASHLOGGER_PDB(59818@2026.10.24)
// actorState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHasHeading, fHeading, fZDelta, fGoalRadius, kLocationFlag2, ClearIndexList, DOOR_USE, DOOR_USE_NONE, DOOR_USE_OPEN, SetDoorUse, kDoorUseShift, kDoorUseMask, actorFlags, Function69c160, Function69fa40, kRunning, PTYPE_SPECTATOR: GUESS(low)
// arspOther, pOld, pNew, arLoc, arDestination, afAngle, abArg, abCantOpenDoors, a_mode, abIgnoreRaceSettings, aspRequest, arspParameters, abKeepRunOnceDialogue, arPoint: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class AIProcess;
class Actor;
class HighProcessData;
class TESObjectREFR;
class PackageLocation;
class BSPathingAvoidNodeArray;
class IMovementParameters;
class PathingRequestFlee;
class TESRace;

// A point or a direction in the world.
class NiPoint3
{
public:
    NiPoint3(const NiPoint3& arPoint) : x(arPoint.x), y(arPoint.y), z(arPoint.z) {}

    NiPoint3& operator-=(const NiPoint3& arPoint)
    {
        x -= arPoint.x;
        y -= arPoint.y;
        z -= arPoint.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8

    static const NiPoint3 INFINITY_POINT3;  // external: 0x20ced88
};

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pPtr(nullptr) {}
    BSTSmartPointer(T* apPtr) : pPtr(apPtr) { Acquire(); }
    BSTSmartPointer(const BSTSmartPointer& arspOther) : pPtr(arspOther.pPtr) { Acquire(); }
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& arspOther) : pPtr(arspOther.GetPtr())
    {
        Acquire();
    }
    ~BSTSmartPointer()
    {
        T* const pHeld = pPtr;
        if (pHeld && pHeld->DecRef() == 0) {
            delete pHeld;
        }
    }

    // Takes a reference to the object of the other pointer before the old object is given back.
    BSTSmartPointer& operator=(const BSTSmartPointer& arspOther)
    {
        T* const pOld = pPtr;
        T* const pNew = arspOther.pPtr;
        if (pNew != pOld) {
            if (pNew) {
                pNew->IncRef();
            }
            pPtr = pNew;
            if (pOld && pOld->DecRef() == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

private:
    void Acquire()
    {
        if (pPtr) {
            pPtr->IncRef();
        }
    }

    T* pPtr;
};

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    // A flag of the location; what it means is not known.
    static constexpr std::uint8_t kLocationFlag2 = 1 << 1;

    ~BSPathingLocation();                                          // external: 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& arLoc);  // external: 0x11b6ae0

    std::uint8_t GetClientByte() const { return uiClientData; }
    void SetClientByte(std::uint8_t aiB) { uiClientData = aiB; }

    // Replaces the bits of the mask.
    void SetClientByteMasked(std::uint8_t aiB, std::uint8_t aucMask) { SetClientByte((GetClientByte() & ~aucMask) | aiB); }

    std::uint8_t unk00[0x2A];   // 00
    std::uint8_t uiFlags;       // 2A
    std::uint8_t uiClientData;  // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins and which way the mover faces there.
class BSPathingStart
{
public:
    // The client data of a start that has a direction.
    static constexpr std::uint8_t kHasHeading = 1;

    void SetLocation(const BSPathingLocation& arDestination) { Location = arDestination; }

    void SetHeading(float afAngle)
    {
        fHeading = afAngle;
        Location.SetClientByte(kHasHeading);
    }

    BSPathingLocation Location;  // 00
    float fHeading;              // 30
    std::uint32_t unk34;         // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path has to end.
class BSPathingGoal
{
public:
    enum GOAL_RADIUS_TYPE
    {
        GOAL_RADIUS_NONE = 0,
        GOAL_RADIUS_SOFT = 1,
        GOAL_RADIUS_HARD = 2,
        GOAL_RADIUS_MASK = 3
    };

    void SetRadiusType(GOAL_RADIUS_TYPE aeType) { Location.SetClientByteMasked(aeType, GOAL_RADIUS_MASK); }

    // Has the mover face a point at the end of the path. The merged unit of the callee has no last parameter, but this caller passes one.
    void SetPointToFace(const NiPoint3& arPoint, float afAngleTolerance, bool abArg);  // external: 0x11cb430

    std::uint32_t unk00[4];      // 00
    BSPathingLocation Location;  // 10
    float fZDelta;               // 40
    float fGoalRadius;           // 44
    std::uint32_t unk48[2];      // 48
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// What an actor asks of the path search.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    void SetActorAvoidanceParametersIgnoreOneActor(std::uint32_t auiActorID);  // external: 0x11cbef0
    void ClearIndexList();                                                     // external: 0x11cbeb0, empties the list of the actors to avoid

    // What the path may do with doors: two bits of the actor flags. That they mean doors is a guess after the race flag that picks the value.
    enum DOOR_USE : std::uint32_t
    {
        DOOR_USE_NONE = 2,
        DOOR_USE_OPEN = 3
    };

    void SetDoorUse(bool abCantOpenDoors)
    {
        actorFlags = (actorFlags & ~kDoorUseMask) | ((abCantOpenDoors ? DOOR_USE_NONE : DOOR_USE_OPEN) << kDoorUseShift);
    }

    static constexpr std::uint32_t kDoorUseShift = 2;
    static constexpr std::uint32_t kDoorUseMask = 3 << kDoorUseShift;

    // The count is shared by several threads.
    void IncRef() { _InterlockedIncrement(&refCount); }
    long DecRef() { return _InterlockedDecrement(&refCount); }  // atomic: other threads release references too

    long refCount;                                             // 008
    std::uint32_t unk00C;                                      // 00C
    BSPathingStart Start;                                      // 010
    BSPathingGoal Goal;                                        // 048
    NiPointer<BSPathingAvoidNodeArray> spAvoidNodes;           // 098
    std::uint64_t unk0A0[6];                                   // 0A0
    std::uint32_t actorFlags;                                  // 0D0
    std::uint32_t unk0D4[9];                                   // 0D4
    BSTSmartPointer<IMovementParameters> spDefaultParameters;  // 0F8
};
static_assert(offsetof(BSPathingRequest, Goal) == 0x48, "BSPathingRequest::Goal offset");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // external: 0x4e3260

    static void* operator new(std::size_t a_size);  // external: 0x10b9f0
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class Pathing
{
public:
    // The place on the mesh where an actor stands.
    BSPathingLocation MakePathingLocation(const Actor* apActor);  // external: 0x4d71a0
};

extern Pathing* g_pathing31df208;  // external: 0x31df208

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

// A scene of a quest.
class BGSScene : public TESForm
{
public:
    std::uint8_t unk20[0x92];  // 20
    bool bShowAllText;         // B2
};
static_assert(offsetof(BGSScene, bShowAllText) == 0xB2, "BGSScene::bShowAllText offset");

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
    virtual BGSScene* GetCurrentScene() const;  // 4A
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

    float GetDistanceSqFromPoint(const NiPoint3& arPoint) const;                                            // external: 0x2f40e0
    float GetDistanceSqFromReference(const TESObjectREFR* apRef, bool abDisabled, bool abSameSpace) const;  // external: 0x2f41e0

    std::uint64_t unk30[2];     // 30
    TESForm* pObjectReference;  // 40
    float Angle[3];             // 48
    NiPoint3 Location;          // 54
};
static_assert(offsetof(TESObjectREFR, Location) == 0x54, "TESObjectREFR::Location offset");

enum SIT_SLEEP_STATE
{
    SIT_SLEEP_NORMAL = 0
};

// How an actor moves, sits and sleeps.
class ActorState
{
public:
    // The bit of the move mode for running.
    static constexpr std::uint16_t kRunning = 1 << 7;

    virtual ~ActorState();  // 00

    // Changes nMoveMode.
    bool DoSetMoveMode(std::uint16_t a_mode);  // external: 0x6e1490

    std::uint32_t nMoveMode : 14;  // 08
    std::uint32_t nSitSleepState : 4;
    std::uint32_t unk08_18 : 14;
    std::uint32_t unk0C;           // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR
{
public:
    virtual void Slot0A2();
    virtual void Slot0A3();
    virtual float GetHeading(bool abIgnoreRaceSettings) const;  // A4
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
    virtual bool InitiateDialogue(Actor* apTalker, PackageLocation* apLocation, PackageLocation* apSecondLocation);  // D8
    virtual void Slot0D9();
    virtual void EndDialogue();  // DA
    virtual void Slot0DB();
    virtual void Slot0DC();
    virtual void Slot0DD();
    virtual void InitiateGetUpPackage();  // DE

    class TESPackage* GetPackageSetAsPcurrent();                                                                                          // external: 0x67f680
    const NiPoint3& GetLocationOnActor() const;                                                                                           // external: 0x672610
    bool IsPathing() const;                                                                                                               // external: 0x6a6980
    bool DidPathingFail() const;                                                                                                          // external: 0x6a69e0
    bool GetCurrentPathfindingGoal(NiPoint3& arRetLocation);                                                                              // external: 0x6a6ff0
    void BuildRequest(const BSTSmartPointer<BSPathingRequest>& aspRequest, BSPathingLocation& arLocation, float afRadius, void* apAvoidNodes);  // external: 0x6a6250
    bool SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& aspRequest);                                                         // external: 0x6a56b0
    bool RequestRotate(NiPoint3 aLocation, float afAngleTolerance);                                                                         // external: 0x6a5bf0

    // Starts to look for the path of a request, like the function above.
    bool SetPathfindingGoal(const BSTSmartPointer<PathingRequestFlee>& aspRequest);         // external: 0x6a5b00
    // Makes the speeds and turn rates of a running actor.
    void MakeMovementParametersRun(BSTSmartPointer<IMovementParameters>& arspParameters);  // external: 0x6a6750
    void EndInterruptPackage(bool abKeepRunOnceDialogue);                                  // external: 0x687080
    bool Function69c160();                                                                 // external: 0x69c160
    bool Function69fa40(bool abArg);                                                       // external: 0x69fa40

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState.nSitSleepState); }

    std::uint64_t unk60[12];    // 060
    ActorState actorState;      // 0C0
    std::uint64_t unk0D0[5];    // 0D0
    AIProcess* pCurrentProcess; // 0F8
    std::uint64_t unk100[31];   // 100
    TESRace* pRace;             // 1F8
};
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");
static_assert(offsetof(Actor, pRace) == 0x1F8, "Actor::pRace offset");
static_assert(sizeof(Actor) == 0x200, "the part of Actor that is declared here");

inline Actor* TESForm::IsActor()
{
    return cFormType == kActorType ? static_cast<Actor*>(this) : nullptr;
}

enum PTYPE
{
    PTYPE_SPECTATOR = 0x18,
    PTYPE_IN_GAME_DIALOGUE = 0x1C
};

// What a package is about.
class PackageTarget
{
public:
    int GetTargValue() const;  // external: 0x4a5ba0
};

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    PTYPE GetPackType() const { return static_cast<PTYPE>(cPackType); }
    PackageTarget* GetPackageTarget() { return pPackTarg; }
    void SetNeverRun(TESObjectREFR* apRef, bool abNeverRun);  // external: 0x497420

    std::uint32_t iPackFlags;  // 20
    std::int8_t cPackType;     // 24
    std::uint8_t unk25[0x1B];  // 25
    PackageTarget* pPackTarg;  // 40
};
static_assert(offsetof(TESPackage, pPackTarg) == 0x40, "TESPackage::pPackTarg offset");

// The package of an actor that talks to another one.
class DialoguePackage : public TESPackage
{
public:
    bool QSceneGenerated() const { return bSceneGenerated; }
    void SetSceneGenerated(bool abGenerated);                 // external: 0x7b9340
    BSPointerHandle<Actor> GetTargetOfConversation() const;      // external: 0x7b9450
    BSPointerHandle<Actor> GetActorStartedConversation() const;  // external: 0x7b9430

    std::uint8_t unk48[0xB4];  // 48
    bool bSceneGenerated;      // FC
};
static_assert(offsetof(DialoguePackage, bSceneGenerated) == 0xFC, "DialoguePackage::bSceneGenerated offset");

// A setting of the game that holds a number.
class Setting
{
public:
    virtual ~Setting();

    float GetFloat() const { return fValue; }

    float fValue;         // 08
    std::uint32_t unk0C;  // 0C
    const char* pName;    // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting fAIDialogueDistance;  // external: 0x20a0350

// The part of an actor that decides what it does.
class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();                                                // external: 0x6e9a80
    bool SetTargetForPackage(Actor* apActor);                                             // external: 0x7200b0
    void AddToProcedureIndexRunning(Actor* apActor, std::int32_t aiProcedureIndex);       // external: 0x6e9b70

private:
    // Has an actor watch a fight from afar, and flee when the fight comes too close.
    void ProcessObserveCombat(Actor* apActor);  // compared: 0x6f4d10
    // Walks to the partner of a dialogue, turns to it and starts the talk; false when the scene of the dialogue is over
    // or when the partner is dead and the current package was given up. True without a partner.
    bool ProcessDialogueActivate_High(Actor* apActor);  // compared: 0x7146e0

    std::uint64_t unk000[2];                 // 000
    HighProcessData* pHigh;                  // 010, only while the actor is processed at the high level
    std::uint8_t unk018[0xFC];               // 018
    BSPointerHandle<TESObjectREFR> hTarget;  // 114
};
