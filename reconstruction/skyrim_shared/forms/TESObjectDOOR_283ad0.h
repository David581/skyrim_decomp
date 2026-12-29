// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names; the FNV and Fallout 3 siblings through BSPointerHandleLookup.h, named by the origin check only; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the event of the sibling and the transition settings of its door data are not in the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR, TESForm, TESBoundObject, TESObjectREFR, TESObjectCELL, TESWorldSpace, AIProcess, PlayerCharacter, DoorTeleportData, ProcessLists, NiPoint3, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// objectReference, parentCell, currentProcess, updateActorsInPlayerCell, cellFlags, kIsInteriorCell, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectDOOR::HandlePlayerTeleport, ahActivatedDoor, TESObjectDOOR::DoorTeleportPlayerArrivalCallback, aiArrivalData, AIProcess::SetDoorActivated, PlayerCharacter::HaveFollowersRecheckPackages, PlayerCharacter::RequestPositionPlayer, DoorTeleportData::GetTeleportCell, GetTeleportWorldSpace, GetTeleportPosition, GetTeleportRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PLAYER_TARGET_LOC, pWorld, pInterior, Location, Angle, pfnArrivalFunc, iArrivalFuncData, bResetWeather, bAllowAutoSave, bIsValid, bTransporting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the order of the three flags of the record is a guess
// TESObjectREFR::GetWorldSpace, TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::IsInInteriorOrOutsideWorld, TESWorldSpace::DisallowsFastTravel: GUESS(low); names for the callees, spelled as in the merged HeldReference.h and skyrim_shared/actors/Actor_744320.h
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// hFurnitureRef, hFastTravelMarker, PlayerCharacter::kActorCellEventSource: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_e_f4.cpp:397 (the names hFurnitureRef, hFastTravelMarker and kActorCellEventSource)
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/Actor.h
// AsReference2, angle, location, CenterOnCell_Impl, a_cellName, a_cell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); angle and location are members of OBJ_REFR there, and the event source is a base class of the player
// BGSActorCellEvent: EXE_RTTI
// BSTEventSource: from bscore/BSTEventSource_771060.h, labelled there
// SlotNN: GUESS(low)
// g_player3230778, g_processLists219e570, g_invalidHandle219e55c, g_playerInInterior31a5620, GetProcess, kDoorContext, a_door, a_isActivated, a_target, a_rhs, unk*, and the locals: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSource_771060.h"
#include "../refs/BSPointerHandleLookup.h"

class TESObjectREFR;
struct BGSActorCellEvent;

// The memory context of the forms while a door is used.
constexpr std::uint32_t kDoorContext = 0x69;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Names a reference by number; it is copied by a constructor, so the caller passes its address.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle() { handle = g_invalidHandle219e55c; }
    ObjectRefHandle(const ObjectRefHandle& a_rhs) { handle = a_rhs.handle; }
};

// A point or three angles.
class NiPoint3
{
public:
    // Copies the point coordinate by coordinate.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Partial view: what a reference shows in the world.
class TESBoundObject
{
};

// Partial view: a piece of the world.
class TESObjectCELL
{
public:
    static constexpr std::uint8_t kIsInteriorCell = 1 << 0;

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESWorldSpace
{
public:
    bool DisallowsFastTravel() const;  // callee at 0x30dba0
};

// Partial view: where a door leads.
class DoorTeleportData
{
public:
    TESObjectCELL*  GetTeleportCell() const;        // callee at 0x1918a0
    TESWorldSpace*  GetTeleportWorldSpace() const;  // callee at 0x191a00
    const NiPoint3& GetTeleportPosition() const;    // callee at 0x191880
    const NiPoint3& GetTeleportRotation() const;    // callee at 0x191890
};

class AIProcess
{
public:
    void SetDoorActivated(ObjectRefHandle a_door, bool a_isActivated);  // callee at 0x6f6e10
};

// Partial view: the base of every form.
class TESForm
{
public:
    virtual ~TESForm();     // 00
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
    // The form as a reference, or null when it is something else.
    virtual TESObjectREFR* AsReference2();  // 2C

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: a thing placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool              IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0
    TESWorldSpace*    GetWorldSpace() const;               // callee at 0x2f3e00
    DoorTeleportData* GetTeleportData() const;             // callee at 0x301090

    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
    NiPoint3        angle;            // 48
    NiPoint3        location;         // 54
    TESObjectCELL*  parentCell;       // 60
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, angle) == 0x48, "TESObjectREFR::angle offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Where the player is sent: an interior cell or a world space, the place, and what to call on arrival.
struct PLAYER_TARGET_LOC
{
    TESWorldSpace*  pWorld{ nullptr };         // 00
    TESObjectCELL*  pInterior{ nullptr };      // 08
    NiPoint3        Location;                  // 10
    NiPoint3        Angle;                     // 1C
    void (*pfnArrivalFunc)(std::int64_t){ nullptr };  // 28
    std::int64_t    iArrivalFuncData{ 0 };     // 30
    ObjectRefHandle hFurnitureRef;             // 38
    ObjectRefHandle hFastTravelMarker;         // 3C
    bool            bResetWeather{ false };    // 40
    bool            bAllowAutoSave{ true };    // 41
    bool            bIsValid{ true };          // 42
};
static_assert(sizeof(PLAYER_TARGET_LOC) == 0x48, "PLAYER_TARGET_LOC size");

// Partial view: the bases after the reference are left out.
class PlayerCharacter : public TESObjectREFR
{
public:
    void HaveFollowersRecheckPackages();                              // callee at 0x7556a0
    void CenterOnCell_Impl(const char* a_cellName, TESObjectCELL* a_cell);  // callee at 0x742df0
    void RequestPositionPlayer(const PLAYER_TARGET_LOC& a_target);    // callee at 0x743e50

    AIProcess* GetProcess() const { return currentProcess; }

    std::uint8_t unk68[0x90];         // 068
    AIProcess*   currentProcess;      // 0F8
    std::uint8_t unk100[0x1E0];       // 100
    BSTEventSource<BGSActorCellEvent> kActorCellEventSource;  // 2E0
    std::uint8_t unk338[0x8B0];       // 338
    std::uint8_t unkBE8_0 : 1;        // BE8
    std::uint8_t bTransporting : 1;   // BE8
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");
static_assert(offsetof(PlayerCharacter, kActorCellEventSource) == 0x2E0, "PlayerCharacter::kActorCellEventSource offset");

// Partial view: the actors that are being simulated.
class ProcessLists
{
public:
    std::uint8_t unk000[0x1E7];             // 000
    bool         updateActorsInPlayerCell;  // 1E7
};
static_assert(offsetof(ProcessLists, updateActorsInPlayerCell) == 0x1E7, "ProcessLists::updateActorsInPlayerCell offset");

extern PlayerCharacter* g_player3230778;            // data at 0x3230778
extern ProcessLists*    g_processLists219e570;      // data at 0x219e570
extern bool             g_playerInInterior31a5620;  // data at 0x31a5620

// Partial view: a kind of door.
class TESObjectDOOR : public TESBoundObject
{
public:
    void        HandlePlayerTeleport(ObjectRefHandle ahActivatedDoor);         // compared: 0x283ad0
    static void DoorTeleportPlayerArrivalCallback(std::int64_t aiArrivalData);  // 0x284040, declared only
};
