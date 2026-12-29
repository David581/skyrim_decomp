// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names; merged units of this project; the pinned image listing).
// Code origin: adapted in part: ScriptEventSourceHolder::SendLocationChange from the merged skyrim_shared/world/TESWorldSpace_311270.h and the copy constructor of NiPointer from the merged bsscript/ScriptEventSourceHolder_1da980.h (this project; names there under MIT); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formFlags, TESObjectREFR, TESObjectREFR::angle, TESObjectREFR::location, TESObjectREFR::parentCell, TESObjectREFR::extraList, Actor, Actor::currentProcess, TESObjectCELL, TESObjectCELL::cellFlags, TESWorldSpace, BGSLocation, PlayerCharacter, TES, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Actor::SetPosition, TESObjectREFR::GetCurrentLocation, TESActorLocationChangeEvent, BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetPosition, TESObjectREFR::SetRotationX, TESObjectREFR::MoveRefToNewSpace, TESObjectREFR::GetWorldSpace, TESWorldSpace::GetSkyCell, TESWorldSpace::GetCellByPosition, ActorProcess::ComputeLastTimeProcessed, Actor::StopInteractingQuick, Actor::SetRotationZ, Actor::StopMovement, IsTaskPoolRequired, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject::DeleteThis, BSHandleRefObject::refCount, TaskQueueInterface::QueueActorStopCombat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptEventSourceHolder, BSTEventSource, BSTEventSource::SendEvent, TaskQueueInterface, Actor::EndInterruptPackage, TESActorLocationChangeEvent::actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// TESObjectREFR::SetRotationZ: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// MovementInterface677370: STANDIN GUESS(low)
// Actor::Function677370, Actor::Function6d2f90, Actor::Function6776e0, ActorProcess::Function723ff0, ActorProcess::CheckforNewPackage, TESObjectREFR::Function6abb90, TES::Function1a2200, ExtraDataList::Function169a90, TaskQueueInterface::QueueMoveTo, ScriptEventSourceHolder::SendLocationChange, TESForm::HasFormFlag13, QueryInterface: GUESS(low)
// oldLocation, newLocation, unk284, unkBE8_1, unkBEC_0, g_tes32303b8, g_player3230778, g_taskQueue3242650, g_movementInterfaceName3350b10: GUESS(low)
// SlotNN: GUESS(low)
// a_position, a_angleZ, a_angleX, a_cell, a_worldSpace, a_stop, a_actor, a_flag, a_quick, a_name, a_event, a_location, a_oldLocation, a_newLocation, a_player, a_updateCharController, a_heading, a_keepRunOnceDialogue, a_object, a_rhs, the unkNN members: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// actorState1, actorState2, GetSitSleepState, boolBits, objectReference, loadedData, refScale, modelState, preDestroyed, sourceFiles, formID, inGameFormFlags, formType, grassCreateLock, grassTaskLock, IsInteriorCell, kIsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// updateTargetTimer, criticalStage, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer, thiefCrimeStamp, actionValue, timerOnAction, editorLocCoord, editorLocRot, editorLocForm, editorLocation, actorMover, movementController, combatController, vendorFaction, calculateVendorFactionTimer, emotionType, emotionValue, intimidateBribeDayStamp, addedSpells, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags, avStorage, exclusiveBranch, healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, lastUpdate, lastSeenTime, biped, armorRating, armorBaseFactorSum, soundCallBackSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster, ActorMover, BGSDialogueBranch, BipedAnim, CombatController, MagicItem, SpellItem, TESFaction, TESPackage, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the slots up to the one called
// addedSpellsCapacity, numAddedSpells: GUESS(low); as in the merged bsscript/Actor_6c5220.h
// BSExtraData, BaseExtraList, data, presence, PresenceBitfield, _extraData, _lock, sinks, pendingRegisters, pendingUnregisters, lock, notifying, BSTEventSink, BGSEventProcessedEvent, TESActivateEvent, TESActiveEffectApplyRemoveEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSReadWriteLock, BSSpinLock: from the included headers, labelled there
// Partial views of its own: bsscript/Actor_6c5220.h lacks nine of the methods called here and is at the size limit for a file; the other merged actor headers lack more.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_o2.cpp:220 resembles Actor::GetSitSleepState (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

template <class T>
class BSTEventSink;
class ActorMagicCaster;
class ActorMover;
class BGSDialogueBranch;
class BGSLocation;
class BipedAnim;
class CombatController;
class MagicItem;
class PlayerCharacter;
class SpellItem;
class TESFaction;
class TESPackage;
class TESRace;
class TESObjectCELL;
class TESWorldSpace;

bool IsTaskPoolRequired();  // callee at 0x6e49e0

// The counted base of every placed object.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Adds one reference; the count is shared across threads.
    void IncRefCount()
    {
        // other threads change the count too, so it is updated atomically
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        // other threads change the count too, so it is updated atomically
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object) : _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // NOTE: original: the pointer is stored again after the count goes up, as in the merged unit
    // bsscript/ScriptEventSourceHolder_1da980.h.
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        T* const next = a_rhs._ptr;
        if (next) {
            next->IncRefCount();
        }
        _ptr = next;
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class TESForm
{
public:
    virtual void Slot00();  // 00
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
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C

    // Bit 13 of the form flags; what it says about a cell is not known.
    bool HasFormFlag13() const { return (formFlags >> 13) & 1; }
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSExtraData;

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

// The extra data of a placed object with its lock.
class ExtraDataList
{
public:
    void Function169a90();  // callee at 0x169a90

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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
    virtual void Slot63();  // 63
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
    virtual void Slot70();  // 70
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
    virtual void Slot7F();  // 7F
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
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    TESWorldSpace* GetWorldSpace() const;                                      // callee at 0x2f3e00
    BGSLocation*   GetCurrentLocation() const;                                 // callee at 0x2f3b70
    void           SetPosition(const NiPoint3& a_position);                    // callee at 0x2f0ef0
    void           SetRotationZ(float a_angleZ);                               // callee at 0x2f0e20
    void           SetRotationX(float a_angleX);                               // callee at 0x2f0d20
    bool           Function6abb90(const PlayerCharacter* a_player);            // callee at 0x6abb90
    void           MoveRefToNewSpace(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x2f1e50

    std::uint64_t  unk30[2];        // 30
    void*          objectReference;  // 40
    NiPoint3       angle;        // 48
    NiPoint3       location;     // 54
    TESObjectCELL* parentCell;   // 60
    void*          loadedData;   // 68
    ExtraDataList  extraList;    // 70
    std::uint64_t  unk90;         // 90
    std::uint16_t  refScale;      // 98
    std::int8_t    modelState;    // 9A
    bool           preDestroyed;  // 9B
    std::uint32_t  unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class TESObjectCELL : public TESForm
{
public:
    // Whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    static constexpr std::uint8_t kIsInteriorCell = 1;

    std::uint64_t unk20[2];         // 20
    std::uint64_t grassCreateLock;  // 30
    std::uint64_t grassTaskLock;    // 38
    std::uint8_t  cellFlags;        // 40
};

class TESWorldSpace : public TESForm
{
public:
    TESObjectCELL* GetSkyCell();                                          // callee at 0x311640
    TESObjectCELL* GetCellByPosition(const NiPoint3& a_position) const;  // callee at 0x30e8d0
};

class Actor;

class ActorProcess
{
public:
    void Function723ff0(Actor* a_actor);                  // callee at 0x723ff0
    void ComputeLastTimeProcessed();                      // callee at 0x6e8370
    bool CheckforNewPackage(Actor* a_actor, bool a_flag);  // callee at 0x6e8240
};

// What an actor's movement controller hands out by name.
class MovementInterface677370
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
};

class MovementControllerNPC
{
public:
    virtual void Slot00();                                                             // 00
    virtual void Slot01();                                                             // 01
    virtual void Slot02();                                                             // 02
    virtual MovementInterface677370* QueryInterface(const BSFixedString& a_name);      // 03
    virtual void Slot04();                                                             // 04
    virtual void Slot05();                                                             // 05
    virtual void Slot06();                                                             // 06
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_position, bool a_updateCharController);  // A9

    // How the actor sits or sleeps, zero for neither.
    std::uint32_t GetSitSleepState() const { return (actorState1 >> 14) & 0xF; }

    // Moves the actor to a place in another cell or world space.
    void Function677370(const NiPoint3& a_position, float a_angleZ, float a_angleX, TESObjectCELL* a_cell,
        TESWorldSpace* a_worldSpace, bool a_stop);                            // compared: 0x677370
    bool Function6d2f90();                                                    // callee at 0x6d2f90
    void StopInteractingQuick(bool a_quick);                                  // callee at 0x6d2a40
    void SetRotationZ(float a_angleZ);                                        // callee at 0x6740b0
    void Function6776e0();                                                    // callee at 0x6776e0
    void StopMovement();                                                      // callee at 0x6a61f0
    void EndInterruptPackage(bool a_keepRunOnceDialogue);                     // callee at 0x687080

    std::uint64_t          unk0A0[5];                    // 0A0
    std::uint32_t          actorState1;                  // 0C8
    std::uint32_t          actorState2;                  // 0CC
    std::uint64_t          unk0D0[3];                    // 0D0
    std::uint32_t          boolBits;                     // 0E8
    float                  updateTargetTimer;            // 0EC
    std::uint32_t          criticalStage;                // 0F0
    std::uint32_t          unk0F4;                       // 0F4
    ActorProcess*          currentProcess;               // 0F8
    std::uint32_t          dialogueItemTarget;           // 100
    std::uint32_t          currentCombatTarget;          // 104
    std::uint32_t          myKiller;                     // 108
    float                  checkMyDeadBodyTimer;         // 10C
    float                  voiceTimer;                   // 110
    float                  underWaterTimer;              // 114
    std::int32_t           thiefCrimeStamp;              // 118
    std::int32_t           actionValue;                  // 11C
    float                  timerOnAction;                // 120
    std::uint32_t          unk124;                       // 124
    NiPoint3               editorLocCoord;               // 128
    float                  editorLocRot;                 // 134
    TESForm*               editorLocForm;                // 138
    BGSLocation*           editorLocation;               // 140
    ActorMover*            actorMover;                   // 148
    MovementControllerNPC* movementController;           // 150
    TESPackage*            unk158;                       // 158
    CombatController*      combatController;             // 160
    TESFaction*            vendorFaction;                // 168
    float                  calculateVendorFactionTimer;  // 170
    std::uint32_t          emotionType;                  // 174
    std::uint32_t          emotionValue;                 // 178
    std::uint32_t          unk17C;                       // 17C
    std::uint32_t          unk180;                       // 180
    std::uint32_t          intimidateBribeDayStamp;      // 184
    std::uint64_t          unk188;                       // 188
    std::int32_t           addedSpellsCapacity;          // 190
    std::uint32_t          unk194;                       // 194
    SpellItem**            addedSpells;                  // 198
    std::uint32_t          numAddedSpells;               // 1A0
    std::uint32_t          unk1A4;                       // 1A4
    ActorMagicCaster*      magicCasters[4];              // 1A8
    MagicItem*             selectedSpells[4];            // 1C8
    TESForm*               selectedPower;                // 1E8
    std::uint32_t          unk1F0;                       // 1F0
    std::uint32_t          unk1F4;                       // 1F4
    TESRace*               race;                         // 1F8
    float                  equippedWeight;               // 200
    std::uint32_t          boolFlags;                    // 204
    std::uint64_t          avStorage[4];                 // 208
    BGSDialogueBranch*     exclusiveBranch;              // 228
    float                  healthModifiers[3];          // 230
    float                  magickaModifiers[3];         // 23C
    float                  staminaModifiers[3];         // 248
    float                  voicePointsModifiers[3];     // 254
    float                  lastUpdate;                   // 260
    std::uint32_t          lastSeenTime;                 // 264
    BipedAnim*             biped;                        // 268
    float                  armorRating;                  // 270
    float                  armorBaseFactorSum;           // 274
    std::int8_t            soundCallBackSet;             // 278
    std::uint8_t           unk279;                       // 279
    std::uint8_t           unk27A;                       // 27A
    std::uint8_t           unk27B;                       // 27B
    std::uint32_t          unk27C;                       // 27C
    std::uint32_t          unk280;                       // 280
    BSSpinLock             unk284;                       // 284
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, unk284) == 0x284, "Actor::unk284 offset");

class PlayerCharacter : public Actor
{
public:
    std::uint64_t unk290[299];   // 290
    std::uint8_t  unkBE8_0 : 1;  // BE8
    std::uint8_t  unkBE8_1 : 1;  // BE8
    std::uint8_t  unkBE9[3];     // BE9
    std::uint8_t  unkBEC_0 : 1;  // BEC
};
static_assert(offsetof(PlayerCharacter, unkBE9) == 0xBE9, "PlayerCharacter flags offset");

class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_cell, bool a_flag) const;  // callee at 0x1a2200
};

class TaskQueueInterface
{
public:
    void QueueMoveTo(Actor* a_actor, const NiPoint3* a_position, float a_heading, bool a_flag);  // callee at 0x668bd0
    void QueueActorStopCombat(Actor* a_actor);                                                  // callee at 0x668f20
};

// What is sent when an actor's location changes.
struct TESActorLocationChangeEvent
{
    NiPointer<TESObjectREFR> actor;        // 00
    BGSLocation*             oldLocation;  // 08
    BGSLocation*             newLocation;  // 10
};

// Those who listen for one kind of event.
template <class T>
class BSTEventSource
{
public:
    void SendEvent(const T* a_event);  // callee at 0x2fabd0

    BSTArray<BSTEventSink<T>*, BSTArrayHeapAllocator> sinks;               // 00
    BSTArray<BSTEventSink<T>*, BSTArrayHeapAllocator> pendingRegisters;    // 18
    BSTArray<BSTEventSink<T>*, BSTArrayHeapAllocator> pendingUnregisters;  // 30
    BSSpinLock                                        lock;                // 48
    bool                                              notifying;           // 50
};

struct BGSEventProcessedEvent;
struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;

// The listeners for the game's events. Partial view: only the sources up to the one used here are declared.
class ScriptEventSourceHolder :
    public BSTEventSource<BGSEventProcessedEvent>,           // 000
    public BSTEventSource<TESActivateEvent>,                 // 058
    public BSTEventSource<TESActiveEffectApplyRemoveEvent>,  // 0B0
    public BSTEventSource<TESActorLocationChangeEvent>       // 108
{
public:
    // Tells the listeners about the new location of an actor.
    static void SendLocationChange(const NiPointer<TESObjectREFR>& a_actor, BGSLocation* a_oldLocation, BGSLocation* a_newLocation);
};

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

inline void ScriptEventSourceHolder::SendLocationChange(const NiPointer<TESObjectREFR>& a_actor, BGSLocation* a_oldLocation,
    BGSLocation* a_newLocation)
{
    ScriptEventSourceHolder* const    holder = GetScriptEventSourceHolder();
    const TESActorLocationChangeEvent event{ a_actor, a_oldLocation, a_newLocation };
    BSTEventSource<TESActorLocationChangeEvent>& source = *holder;
    source.SendEvent(&event);
}

extern TES*                g_tes32303b8;                       // data at 0x32303b8
extern PlayerCharacter*    g_player3230778;                    // data at 0x3230778
extern TaskQueueInterface* g_taskQueue3242650;                 // data at 0x3242650
extern const BSFixedString g_movementInterfaceName3350b10;     // data at 0x3350b10
