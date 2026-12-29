// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: PlayerCharacter::PoisonWeapon from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea0fd0.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea0fd0.cpp:573
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESForm, TESBoundObject, TESObjectWEAP, AlchemyItem, InventoryEntryData, RE::ObjectRefHandle, PlayerCharacter::pendingPoison, currentProcess, WEAPON_TYPE, WEAPON_TYPE::kStaff, ITEM_REMOVE_REASON, ExtraDataList, TESObjectREFR, NiPoint3, RemoveItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; RemoveItem is slot 56, ObjectRefHandle is an alias in BSPointerHandle.h there
// weaponType: GUESS(low); NG calls the member animationType
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view, only what this function uses
// AIProcess::GetCurrentlyEquippedWeapon, InventoryEntryData::PoisonObject, SendInventoryUpdateMessage, PlaySound, TESForm::IsCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::PoisonWeapon, PoisonedWeapon, PoisonedWeapon::Event, PoisonedWeapon::QEventSource, BGSCreatedObjectManager::DecrementRef, HandleEntryPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PoisonedWeapon::Notify, a_buttonPressed, poisonCount: GUESS(low); the Fallout source has Notify in BSTEventSource, acButtonPressed and fPoisonCount
// BGSEntryPoint: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, only what this function uses
// g_player3230778, g_createdObjectManager, g_poisonUseSound, kPoisonButton, unk08, unk20, unk100, Slot01..Slot55: GUESS(low); the globals at 0x3230778, 0x219e588 and 0x192a620 and the entry point number 0x53, unk08 is not the member of that name in NG
// BSTEventSource::SendEvent, kModPoisonDoseCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCreatedObjectManager: STANDIN GUESS(low); partial view, only what this function uses
// BSTEventSource: STANDIN GUESS(low); partial view, only what this function uses
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList;
struct NiPoint3;
class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();

    bool IsCreated() const;  // callee at 0x1e6010, declared only

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class AlchemyItem : public TESBoundObject
{
};

enum class WEAPON_TYPE : std::uint8_t
{
    kStaff = 8
};

class TESObjectWEAP : public TESBoundObject
{
public:
    std::uint8_t unk20[0x17D];  // 020
    WEAPON_TYPE  weaponType;    // 19D
};
static_assert(offsetof(TESObjectWEAP, weaponType) == 0x19D, "TESObjectWEAP::weaponType offset");

class InventoryEntryData
{
public:
    void PoisonObject(AlchemyItem* a_poison, std::uint32_t a_count);  // callee at 0x22a1c0, declared only

    TESBoundObject* object;  // 00
};

class AIProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_leftHand);  // callee at 0x720660, declared only
};

struct ObjectRefHandle
{
    ObjectRefHandle();
    ~ObjectRefHandle() {}

    std::uint32_t handle;  // 00
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kRemove = 0
};

class PlayerCharacter
{
public:
    static constexpr char kPoisonButton = 2;

    virtual ~PlayerCharacter();  // 00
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
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason,
                                       ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc,
                                       const NiPoint3* a_rotate);  // 56

    static void PoisonWeapon(char a_buttonPressed);

    std::uint8_t unk08[0xF0];     // 008
    AIProcess*   currentProcess;  // 0F8
    std::uint8_t unk100[0x878];   // 100
    AlchemyItem* pendingPoison;   // 978
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");
static_assert(offsetof(PlayerCharacter, pendingPoison) == 0x978, "PlayerCharacter::pendingPoison offset");

class BGSEntryPoint
{
public:
    static constexpr std::uint32_t kModPoisonDoseCount = 0x53;

    static void HandleEntryPoint(std::uint32_t a_entryPoint, PlayerCharacter* a_owner, TESObjectWEAP* a_weapon, AlchemyItem* a_poison,
                                 float* a_value);  // callee at 0x38cff0, declared only
};

template <class T>
class BSTEventSource
{
public:
    void SendEvent(const T* a_event);  // callee at 0x76c8d0 for the poisoned weapon event, declared only
};

struct PoisonedWeapon
{
    struct Event
    {
        Event() {}
    };

    static BSTEventSource<Event>* QEventSource();  // callee at 0x76f060, declared only

    static void Notify()
    {
        const Event event;
        QEventSource()->SendEvent(&event);
    }
};

class BGSCreatedObjectManager
{
public:
    void DecrementRef(AlchemyItem* a_item);  // callee at 0x63f650, declared only
};

extern PlayerCharacter*         g_player3230778;                // 0x3230778
extern BGSCreatedObjectManager* g_createdObjectManager;  // 0x219e588
extern const char               g_poisonUseSound[];      // 0x192a620

void SendInventoryUpdateMessage(PlayerCharacter* a_owner, TESBoundObject* a_item);  // callee at 0x98dea0, declared only
void PlaySound(const char* a_editorID);                                            // callee at 0x9920a0, declared only
