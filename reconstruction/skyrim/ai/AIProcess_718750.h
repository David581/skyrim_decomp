// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::SetupSpecialIdle, AIProcess::GetPackageThatIsRunning, AIProcess::AddToProcedureIndexRunning, AIProcess::SetTargetForPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, TESPackage, PlayerCharacter, TESIdleForm, FormType, ActorCharacter, formType, TESObjectREFR::PauseCurrentDialogue, currentProcess, target, a_actor, a_action, a_idle, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AIProcess::ProcessGreet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/AIProcess_6f4820.h
// Function718750, Function7c2fe0, AsActor718750, GetFlag204, packType, g_greetDelay20a02c8, g_player3230778, unk<offset>: GUESS(low)
// a_delta, a_checkConditions, a_skipStop, a_type, a_subtype, a_branch, a_forceSubtitle, a_stop, a_queue, a_sayCallback, a_package, a_arg2, a_ref: GUESS(low)
// Script_tls_0x658: GUESS(low); as in the merged skyrim_shared/conditions/ConditionFunctions_338240.h
// Slot01 to Slot4E: GUESS(low); virtual slots this function does not use, numbered in hex
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class AIProcess;
class TESBoundObject;
class TESIdleForm;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

// A form. The slots that this unit does not use are named by number.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    FormType      formType;     // 1A
    std::uint8_t  unk1B;        // 1B
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A placed reference; its own virtual slots are counted with those of the form. The slots after the one that this unit uses are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

// Partial view.
class Actor : public TESObjectREFR
{
public:
    // guess: true when the actor can be spoken to.
    bool GetFlag204() const { return (unk204 >> 12) & 1; }

    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    AIProcess*    currentProcess;    // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint32_t unk200;  // 200
    std::uint32_t unk204;            // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, unk204) == 0x204, "Actor::unk204 offset");

class PlayerCharacter : public Actor
{
};

// Partial view.
class TESPackage
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint8_t packType;     // 24
    std::uint8_t unk25;  // 25
    std::uint16_t unk26;  // 26
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    float        unkE0;        // E0; guess: the time left before the next greeting
};
static_assert(offsetof(TESPackage, unkE0) == 0xE0, "TESPackage::unkE0 offset");

// Partial view.
class AIProcess
{
public:
    void Function718750(Actor* a_actor);  // compared: 0x718750

    TESPackage* GetPackageThatIsRunning();                                  // callee at 0x6e9a80
    void        AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);  // callee at 0x6e9b70
    bool        SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_checkConditions, bool a_skipStop,
               TESObjectREFR* a_target);          // callee at 0x6f0a20
    bool SetTargetForPackage(Actor* a_actor);  // callee at 0x7200b0
    bool ProcessGreet(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subtype, TESObjectREFR* a_target, void* a_branch, bool a_forceSubtitle, bool a_stop,
        bool a_queue, bool a_sayCallback);  // callee at 0x6f45c0

    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint32_t unk110;  // 110
    BSPointerHandle<TESObjectREFR> target;         // 114
};
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess::target offset");

// The reference as an actor, or null when it is something else.
inline Actor* AsActor718750(TESObjectREFR* a_ref)
{
    return a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
}

void Function7c2fe0(TESPackage* a_package, std::uint32_t a_arg2);  // callee at 0x7c2fe0

// The base object that a condition calls the victim; none while it is null.
extern __declspec(thread) TESBoundObject* Script_tls_0x658;

extern PlayerCharacter* g_player3230778;      // data at 0x3230778
extern const float      g_greetDelay20a02c8;  // data at 0x20a02c8
