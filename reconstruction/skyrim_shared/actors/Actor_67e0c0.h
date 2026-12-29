// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class, method and parameter names were then taken from the sources labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_o2.cpp:373
// Adapted bodies: Actor::SayCrimeDialogue, revised after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_o2.cpp:373 (CC0-1.0)
// Character::GetCrimeFaction, TESObjectREFR::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// a_notEssential, TESForm, TESForm::formType, TESObjectREFR, TESObjectREFR::IsDead, TESObjectREFR::PauseCurrentDialogue, Actor, Actor::currentProcess, Actor::dialogueItemTarget, AIProcess, BSHandleRefObject, ObjectRefHandle, TESFaction, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRIME_TYPE, CRIME_TYPE::kSteal, CRIME_TYPE::kPickpocket, CRIME_TYPE::kTrespass, CRIME_TYPE::kAttack, CRIME_TYPE::kMurder, CRIME_TYPE::kEscape, CRIME_TYPE::kUnused: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::SayCrimeDialogue, AIProcess::ProcessGreet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::GetCrimeFaction67ea40, BSHandleRefObject::refCount, BSHandleRefObject::kHandleCountMask, ObjectRefHandle::value, CreateRefHandle17e4b0, g_invalidHandle219e55c, g_dialogueSpeaker_tls_0x658, FormType67e0c0, FormType67e0c0::kActor, kGreetDialogueType, SlotXX, gapXX, a_reference, a_outHandle, a_crimeType, a_criminal, a_target, a_subtype, a_actor, a_type, a_branch, a_forceSubtype, a_stop, a_queue, a_sayCallback: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 resembles ObjectRefHandle::ObjectRefHandle (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESObjectREFR;
class Actor;
class TESFaction;
class BGSDialogueBranch;

extern const std::uint32_t g_invalidHandle219e55c;

// thread local: each thread has its own speaker while it picks a line
extern thread_local TESForm* g_dialogueSpeaker_tls_0x658;

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_reference);  // callee at 0x17e4b0, declared only

enum class CRIME_TYPE : std::uint32_t
{
    kSteal = 0,
    kPickpocket = 1,
    kTrespass = 2,
    kAttack = 3,
    kMurder = 4,
    kEscape = 5,
    kUnused = 6,
};

enum class FormType67e0c0 : std::uint8_t
{
    kActor = 0x3E,
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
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

    std::uint8_t   gap08[18];  // 08
    FormType67e0c0 formType;   // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    // the low bits count references; the bits above them hold the handle index
    static constexpr std::uint32_t kHandleCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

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
    virtual void PauseCurrentDialogue();  // 4F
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
    virtual bool IsDead(bool a_notEssential) const;  // 99

    TESForm* GetOwner() const;  // callee at 0x300440, declared only

    std::uint8_t gap30[16];   // 30
    TESForm*     baseObject;  // 40
    std::uint8_t gap48[80];   // 48
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

// A handle to a reference. A reference nobody holds any more gets the invalid handle.
struct ObjectRefHandle
{
    explicit ObjectRefHandle(TESObjectREFR* a_reference)
    {
        if (a_reference && (a_reference->refCount & BSHandleRefObject::kHandleCountMask) == 0) {
            value = g_invalidHandle219e55c;
        } else {
            CreateRefHandle17e4b0(&value, a_reference);
        }
    }

    std::uint32_t value;
};

class AIProcess
{
public:
    // callee at 0x6f45c0, declared only
    bool ProcessGreet(
        Actor*             a_actor,
        std::uint32_t      a_type,
        std::uint32_t      a_subtype,
        TESObjectREFR*     a_target,
        BGSDialogueBranch* a_branch,
        bool               a_forceSubtype,
        bool               a_stop,
        bool               a_queue,
        bool               a_sayCallback);
};

class Actor : public TESObjectREFR
{
public:
    // the dialogue type under which crime remarks are looked up
    static constexpr std::uint32_t kGreetDialogueType = 3;

    // compared: 0x67e0c0
    void SayCrimeDialogue(CRIME_TYPE a_crimeType, Actor* a_criminal, TESObjectREFR* a_target, std::uint32_t a_subtype);

    TESFaction* GetCrimeFaction67ea40() const;  // callee at 0x67ea40, declared only

    std::uint8_t    gap98[96];           // 098
    AIProcess*      currentProcess;      // 0F8
    ObjectRefHandle dialogueItemTarget;  // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, dialogueItemTarget) == 0x100, "Actor::dialogueItemTarget offset");
