// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names of merged units, two of them from the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the class comes from the merged bsscript/ConsoleFunctions_37f730.h, which declares the compared function as a callee.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CharacterFileFinder, playerForm, target, BGSSaveLoadFileEntry, BGSSaveLoadManager, g_saveLoadManager3223e60, LookupFormByID: from bsscript/ConsoleFunctions_37f730.h, labelled there; that header cannot be included, its Actor has no parameters for the slot used here
// TESForm, TESNPC, TESObjectREFR, Actor, PlayerCharacter, ActorValueOwner, AIProcess, TESQuest, NiPoint3, ForEachResult, SetPosition, SetActorValue, GetActorBase, BGSRelationship, sourceFiles, formFlags, formID, inGameFormFlags, formType, parentCell, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, spelled as in merged units
// SetRelationshipLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsscript/GameFunctions_366830.h
// PlaceAtMe362ab0, CopyNPC1dcf40, SetFlag3bc100, SetTeammate6a01c0, LoadCharacter622ff0, Clear3DUpdateFlags724640, Slot*, unk*, a_*, g_value*, copiedFromSave, location, valueOwner, NumericValueToRelationship, AttachReference: GUESS(low)
// ForceRefIntoAlias: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of TESQuest there
#pragma once

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

namespace BSContainer
{
    // Whether a walk over a container goes on.
    enum class ForEachResult : std::int32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESNPC : public TESForm
{
public:
    std::uint8_t unk020[0x1C8];   // 020
    void*        unk1E8;          // 1E8
    void*        unk1F0;          // 1F0
    std::uint8_t unk1F8[0x4C];    // 1F8
    bool         copiedFromSave;  // 244
};
static_assert(offsetof(TESNPC, unk1E8) == 0x1E8, "TESNPC::unk1E8 offset");
static_assert(offsetof(TESNPC, copiedFromSave) == 0x244, "TESNPC::copiedFromSave offset");

class TESObjectCELL;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();

    std::uint8_t   unk30[0x24];  // 30
    NiPoint3       location;     // 54
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                                // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void SetActorValue(std::int32_t a_actorValue, float a_value);  // 07
};

class AIProcess
{
public:
    void Clear3DUpdateFlags724640();  // callee at 0x724640
};

class Actor : public TESObjectREFR
{
public:
    virtual void SetPosition(const NiPoint3& a_position, bool a_updateCharController);  // A9

    TESNPC* GetActorBase();                                         // callee at 0x69dcd0
    void    SetTeammate6a01c0(bool a_teammate, bool a_extra);  // callee at 0x6a01c0

    std::uint8_t    unkA0[0x18];     // A0
    ActorValueOwner valueOwner;      // B8
    std::uint8_t    unkC0[0x38];     // C0
    AIProcess*      currentProcess;  // F8
};
static_assert(offsetof(Actor, valueOwner) == 0xB8, "Actor::valueOwner offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Only what it takes over from Actor is used here.
class PlayerCharacter : public Actor
{
};

class TESObjectCELL
{
public:
    void AttachReference(TESObjectREFR* a_ref, bool a_arg2);  // callee at 0x2d6f80
};

class TESQuest : public TESForm
{
public:
    void ForceRefIntoAlias(std::uint32_t a_aliasId, TESObjectREFR* a_ref);  // callee at 0x3d4fa0
};

class BGSRelationship
{
public:
    enum RELATIONSHIP_LEVEL : std::int32_t
    {
        kLevelCount = 9
    };

    static RELATIONSHIP_LEVEL NumericValueToRelationship(std::int32_t a_rank);                                   // callee at 0x3a4ba0
    static BGSRelationship*   SetRelationshipLevel(TESNPC* a_npc1, TESNPC* a_npc2, RELATIONSHIP_LEVEL a_level);  // callee at 0x3a4c00
};

// A save file in the manager's list; only its name is known.
class BGSSaveLoadFileEntry
{
public:
    const char* fileName;  // 00
};

class BGSSaveLoadManager
{
public:
    bool LoadCharacter622ff0(const char* a_fileName, TESObjectREFR* a_ref);  // callee at 0x622ff0
};

// Looks for the save file with the given name and copies the character stored in it.
class CharacterFileFinder
{
public:
    CharacterFileFinder(const char (&a_fileName)[260], TESForm*& a_playerForm, TESObjectREFR*& a_target) :
        fileName(a_fileName), playerForm(a_playerForm), target(a_target)
    {
    }

    BSContainer::ForEachResult operator()(BGSSaveLoadFileEntry* a_entry);  // compared: 0x384070

private:
    const char (&fileName)[260];  // 00
    TESForm*&       playerForm;     // 08
    TESObjectREFR*& target;         // 10
};

TESNPC* CopyNPC1dcf40(TESForm* a_npc, TESForm* a_template);  // callee at 0x1dcf40
void    SetFlag3bc100(TESNPC* a_npc, bool a_value);          // callee at 0x3bc100

// Creates a new reference of the form next to the given reference and returns its handle (a guess).
ObjectRefHandle& PlaceAtMe362ab0(ObjectRefHandle& a_out, TESObjectREFR* a_ref, TESForm* a_form, std::uint32_t a_count,
                                 std::int32_t a_distance, std::int32_t a_direction, float a_scale, bool a_persist);  // callee at 0x362ab0

TESForm* LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860

extern BGSSaveLoadManager* g_saveLoadManager3223e60;
extern PlayerCharacter*    g_player3230778;
extern ConsoleLog*         g_31dfb70;
extern const float         g_value1b5be68;
extern const float         g_value1b5be44;
