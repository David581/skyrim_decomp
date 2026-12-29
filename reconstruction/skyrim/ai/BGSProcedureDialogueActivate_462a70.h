// Source exposure: mixed (community declarations; the FO4 sibling; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted; names as labelled below
// The adapted body of BGSProcedureDialogueActivate::Process: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The adapted body of BGSProcedureDialogueActivateExecState::ProcessLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureDialogueActivate: EXE_RTTI
// BGSProcedureDialogueActivate::Process, BGSProcedureDialogueActivate::InitExecState, BGSProcedureDialogueActivateExecState, BGSProcedureDialogueActivateExecState::ProcessHigh, BGSProcedureDialogueActivateExecState::ProcessLow, BGSProcedureDialogueActivateExecState::pWaitLocation, BGSProcedureDialogueActivateExecState::hActorToSpeakTo, BGSProcedureDialogueActivateExecState::GetActorToSpeakTo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IProcedureTreeExecState, BGSProcessContext, BGSProcessParams, BGSProcessParams::pActor, BGSProcessContext::rParams, BGSProcessContext::rExecState, BGSProcessContext::GetActor, IAIWorldLocation, BGSAIWorldLocationRefRadius, BGSAIWorldLocationRefRadius::Allocate, BGSDialogueEvent, BGSStoryEventManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// TESForm, TESObjectREFR, Actor, BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::formFlags, TESForm::formID, TESForm::formType, Actor::currentProcess, Actor::EndDialogue, Actor::IsDisabled, Actor::IsDeleted, BGSStoryEventManager::AddEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProcessContext::Function4965e0, BGSProcessContext::Function496600, Actor::Function6af250, IAIWorldLocation::Unk05, BGSDialogueEvent::uiIndex, BGSDialogueEvent::pLocation, BGSDialogueEvent::hSpeaker, BGSDialogueEvent::hTarget, g_player3230778, a_context, a_actor: GUESS(low); as merged units name these addresses
// TESObjectREFR::GetCurrentLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAIWorldLocation::IsValid, Actor::IsPathingComplete: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::PathToReference, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// kDeletedFormBit, kDisabledFormBit, kProcedureMemoryContext, kWaitRadius: GUESS(low)
// TESForm::unk08, TESForm::unk18, TESForm::unk1B, TESForm::unk1C, BGSProcedureDialogueActivateExecState::unk10, TESForm::FormSlot01, TESForm::FormSlot02, TESForm::FormSlot03, TESForm::FormSlot04, TESForm::FormSlot05, TESForm::FormSlot06, TESForm::FormSlot07, TESForm::FormSlot08, TESForm::FormSlot09, TESForm::FormSlot0A, TESForm::FormSlot0B, TESForm::FormSlot0C, TESForm::FormSlot0D, TESForm::FormSlot0E, TESForm::FormSlot0F, TESForm::FormSlot10, TESForm::FormSlot11, TESForm::FormSlot12, TESForm::FormSlot13, TESForm::FormSlot14, TESForm::FormSlot15, TESForm::FormSlot16, TESForm::FormSlot17, TESForm::FormSlot18, TESForm::FormSlot19, TESForm::FormSlot1A, TESForm::FormSlot1B, TESForm::FormSlot1C: GUESS(low)
// TESForm::FormSlot1D, TESForm::FormSlot1E, TESForm::FormSlot1F, TESForm::FormSlot20, TESForm::FormSlot21, TESForm::FormSlot22, TESForm::FormSlot23, TESForm::FormSlot24, TESForm::FormSlot25, TESForm::FormSlot26, TESForm::FormSlot27, TESForm::FormSlot28, TESForm::FormSlot29, TESForm::FormSlot2A, TESForm::FormSlot2B, TESForm::FormSlot2C, TESForm::FormSlot2D, TESForm::FormSlot2E, TESForm::FormSlot2F, TESForm::FormSlot30, TESForm::FormSlot31, TESForm::FormSlot32, TESForm::FormSlot33, TESForm::FormSlot34, TESForm::FormSlot35, TESForm::FormSlot36, TESForm::FormSlot37, TESForm::FormSlot38, TESForm::FormSlot39, TESForm::FormSlot3A, TESObjectREFR::RefrSlot3B, TESObjectREFR::RefrSlot3C: GUESS(low)
// TESObjectREFR::RefrSlot3D, TESObjectREFR::RefrSlot3E, TESObjectREFR::RefrSlot3F, TESObjectREFR::RefrSlot40, TESObjectREFR::RefrSlot41, TESObjectREFR::RefrSlot42, TESObjectREFR::RefrSlot43, TESObjectREFR::RefrSlot44, TESObjectREFR::RefrSlot45, TESObjectREFR::RefrSlot46, TESObjectREFR::RefrSlot47, TESObjectREFR::RefrSlot48, TESObjectREFR::RefrSlot49, TESObjectREFR::RefrSlot4A, TESObjectREFR::RefrSlot4B, TESObjectREFR::RefrSlot4C, TESObjectREFR::RefrSlot4D, TESObjectREFR::RefrSlot4E, TESObjectREFR::RefrSlot4F, TESObjectREFR::RefrSlot50, TESObjectREFR::RefrSlot51, TESObjectREFR::RefrSlot52, TESObjectREFR::RefrSlot53, TESObjectREFR::RefrSlot54, TESObjectREFR::RefrSlot55, TESObjectREFR::RefrSlot56: GUESS(low)
// TESObjectREFR::RefrSlot57, TESObjectREFR::RefrSlot58, TESObjectREFR::RefrSlot59, TESObjectREFR::RefrSlot5A, TESObjectREFR::RefrSlot5B, TESObjectREFR::RefrSlot5C, TESObjectREFR::RefrSlot5D, TESObjectREFR::RefrSlot5E, TESObjectREFR::RefrSlot5F, TESObjectREFR::RefrSlot60, TESObjectREFR::RefrSlot61, TESObjectREFR::RefrSlot62, TESObjectREFR::RefrSlot63, TESObjectREFR::RefrSlot64, TESObjectREFR::RefrSlot65, TESObjectREFR::RefrSlot66, TESObjectREFR::RefrSlot67, TESObjectREFR::RefrSlot68, TESObjectREFR::RefrSlot69, TESObjectREFR::RefrSlot6A, TESObjectREFR::RefrSlot6B, TESObjectREFR::RefrSlot6C, TESObjectREFR::RefrSlot6D, TESObjectREFR::RefrSlot6E, TESObjectREFR::RefrSlot6F, TESObjectREFR::RefrSlot70: GUESS(low)
// TESObjectREFR::RefrSlot71, TESObjectREFR::RefrSlot72, TESObjectREFR::RefrSlot73, TESObjectREFR::RefrSlot74, TESObjectREFR::RefrSlot75, TESObjectREFR::RefrSlot76, TESObjectREFR::RefrSlot77, TESObjectREFR::RefrSlot78, TESObjectREFR::RefrSlot79, TESObjectREFR::RefrSlot7A, TESObjectREFR::RefrSlot7B, TESObjectREFR::RefrSlot7C, TESObjectREFR::RefrSlot7D, TESObjectREFR::RefrSlot7E, TESObjectREFR::RefrSlot7F, TESObjectREFR::RefrSlot80, TESObjectREFR::RefrSlot81, TESObjectREFR::RefrSlot82, TESObjectREFR::RefrSlot83, TESObjectREFR::RefrSlot84, TESObjectREFR::RefrSlot85, TESObjectREFR::RefrSlot86, TESObjectREFR::RefrSlot87, TESObjectREFR::RefrSlot88, TESObjectREFR::RefrSlot89, TESObjectREFR::RefrSlot8A: GUESS(low)
// TESObjectREFR::RefrSlot8B, TESObjectREFR::RefrSlot8C, TESObjectREFR::RefrSlot8D, TESObjectREFR::RefrSlot8E, TESObjectREFR::RefrSlot8F, TESObjectREFR::RefrSlot90, TESObjectREFR::RefrSlot91, TESObjectREFR::RefrSlot92, TESObjectREFR::RefrSlot93, TESObjectREFR::RefrSlot94, TESObjectREFR::RefrSlot95, TESObjectREFR::RefrSlot96, TESObjectREFR::RefrSlot97, TESObjectREFR::RefrSlot98, TESObjectREFR::RefrSlot99, TESObjectREFR::RefrSlot9A, TESObjectREFR::RefrSlot9B, TESObjectREFR::RefrSlot9C, TESObjectREFR::RefrSlot9D, TESObjectREFR::RefrSlot9E, TESObjectREFR::RefrSlot9F, TESObjectREFR::RefrSlotA0, TESObjectREFR::RefrSlotA1, Actor::ActorSlotA2, Actor::ActorSlotA3, Actor::ActorSlotA4, Actor::ActorSlotA5: GUESS(low)
// Actor::ActorSlotA6, Actor::ActorSlotA7, Actor::ActorSlotA8, Actor::ActorSlotA9, Actor::ActorSlotAA, Actor::ActorSlotAB, Actor::ActorSlotAC, Actor::ActorSlotAD, Actor::ActorSlotAE, Actor::ActorSlotAF, Actor::ActorSlotB0, Actor::ActorSlotB1, Actor::ActorSlotB2, Actor::ActorSlotB3, Actor::ActorSlotB4, Actor::ActorSlotB5, Actor::ActorSlotB6, Actor::ActorSlotB7, Actor::ActorSlotB8, Actor::ActorSlotB9, Actor::ActorSlotBA, Actor::ActorSlotBB, Actor::ActorSlotBC, Actor::ActorSlotBD, Actor::ActorSlotBE, Actor::ActorSlotBF, Actor::ActorSlotC0, Actor::ActorSlotC1, Actor::ActorSlotC2, Actor::ActorSlotC3, Actor::ActorSlotC4, Actor::ActorSlotC5, Actor::ActorSlotC6, Actor::ActorSlotC7, Actor::ActorSlotC8: GUESS(low)
// Actor::ActorSlotC9, Actor::ActorSlotCA, Actor::ActorSlotCB, Actor::ActorSlotCC, Actor::ActorSlotCD, Actor::ActorSlotCE, Actor::ActorSlotCF, Actor::ActorSlotD0, Actor::ActorSlotD1, Actor::ActorSlotD2, Actor::ActorSlotD3, Actor::ActorSlotD4, Actor::ActorSlotD5, Actor::ActorSlotD6, Actor::ActorSlotD7, Actor::ActorSlotD8, Actor::ActorSlotD9, IAIWorldLocation::LocationSlot01, IAIWorldLocation::LocationSlot02, IAIWorldLocation::LocationSlot03, IAIWorldLocation::LocationSlot04, IAIWorldLocation::LocationSlot06, IAIWorldLocation::LocationSlot07, IAIWorldLocation::LocationSlot08, IAIWorldLocation::LocationSlot09, IAIWorldLocation::LocationSlot0A, IAIWorldLocation::LocationSlot0B: GUESS(low)
// IAIWorldLocation::LocationSlot0C, IAIWorldLocation::LocationSlot0D, IAIWorldLocation::LocationSlot0E, IAIWorldLocation::LocationSlot0F, IAIWorldLocation::LocationSlot10, IAIWorldLocation::LocationSlot11, BGSProcedureDialogueActivate::ProcedureSlot01, BGSProcedureDialogueActivate::ProcedureSlot02, BGSProcedureDialogueActivate::ProcedureSlot03, BGSProcedureDialogueActivate::ProcedureSlot04, BGSProcedureDialogueActivate::ProcedureSlot05, BGSProcedureDialogueActivate::ProcedureSlot06, BGSProcedureDialogueActivate::ProcedureSlot07, BGSProcedureDialogueActivate::ProcedureSlot08, BGSProcedureDialogueActivate::ProcedureSlot0A, BGSProcedureDialogueActivate::ProcedureSlot0B: GUESS(low)
// BGSProcedureDialogueActivate::ProcedureSlot0C, BGSProcedureDialogueActivate::ProcedureSlot0D, BGSProcedureDialogueActivate::ProcedureSlot0E, BGSProcedureDialogueActivate::ProcedureSlot0F, BGSProcedureDialogueActivate::ProcedureSlot10, BGSProcedureDialogueActivate::ProcedureSlot11: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_o2.cpp:352 resembles Actor::IsDeleted (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_o2.cpp:351 resembles Actor::IsDisabled (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 resembles BGSStoryEventManager::AddEvent (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096 resembles BGSStoryEventManager::AddEvent (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// UpdateWaitLocation, a_reference: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "BSPointerHandleManagerInterface.h"

class BGSLocation;
class BGSProcessContext;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void FormSlot01();  // 01
    virtual void FormSlot02();  // 02
    virtual void FormSlot03();  // 03
    virtual void FormSlot04();  // 04
    virtual void FormSlot05();  // 05
    virtual void FormSlot06();  // 06
    virtual void FormSlot07();  // 07
    virtual void FormSlot08();  // 08
    virtual void FormSlot09();  // 09
    virtual void FormSlot0A();  // 0A
    virtual void FormSlot0B();  // 0B
    virtual void FormSlot0C();  // 0C
    virtual void FormSlot0D();  // 0D
    virtual void FormSlot0E();  // 0E
    virtual void FormSlot0F();  // 0F
    virtual void FormSlot10();  // 10
    virtual void FormSlot11();  // 11
    virtual void FormSlot12();  // 12
    virtual void FormSlot13();  // 13
    virtual void FormSlot14();  // 14
    virtual void FormSlot15();  // 15
    virtual void FormSlot16();  // 16
    virtual void FormSlot17();  // 17
    virtual void FormSlot18();  // 18
    virtual void FormSlot19();  // 19
    virtual void FormSlot1A();  // 1A
    virtual void FormSlot1B();  // 1B
    virtual void FormSlot1C();  // 1C
    virtual void FormSlot1D();  // 1D
    virtual void FormSlot1E();  // 1E
    virtual void FormSlot1F();  // 1F
    virtual void FormSlot20();  // 20
    virtual void FormSlot21();  // 21
    virtual void FormSlot22();  // 22
    virtual void FormSlot23();  // 23
    virtual void FormSlot24();  // 24
    virtual void FormSlot25();  // 25
    virtual void FormSlot26();  // 26
    virtual void FormSlot27();  // 27
    virtual void FormSlot28();  // 28
    virtual void FormSlot29();  // 29
    virtual void FormSlot2A();  // 2A
    virtual void FormSlot2B();  // 2B
    virtual void FormSlot2C();  // 2C
    virtual void FormSlot2D();  // 2D
    virtual void FormSlot2E();  // 2E
    virtual void FormSlot2F();  // 2F
    virtual void FormSlot30();  // 30
    virtual void FormSlot31();  // 31
    virtual void FormSlot32();  // 32
    virtual void FormSlot33();  // 33
    virtual void FormSlot34();  // 34
    virtual void FormSlot35();  // 35
    virtual void FormSlot36();  // 36
    virtual void FormSlot37();  // 37
    virtual void FormSlot38();  // 38
    virtual void FormSlot39();  // 39
    virtual void FormSlot3A();  // 3A

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t formType;    // 1A
    std::uint8_t unk1B;       // 1B
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Bits of TESForm::formFlags.
constexpr std::uint32_t kDeletedFormBit = 5;
constexpr std::uint32_t kDisabledFormBit = 11;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70

    virtual void RefrSlot3B();  // 3B
    virtual void RefrSlot3C();  // 3C
    virtual void RefrSlot3D();  // 3D
    virtual void RefrSlot3E();  // 3E
    virtual void RefrSlot3F();  // 3F
    virtual void RefrSlot40();  // 40
    virtual void RefrSlot41();  // 41
    virtual void RefrSlot42();  // 42
    virtual void RefrSlot43();  // 43
    virtual void RefrSlot44();  // 44
    virtual void RefrSlot45();  // 45
    virtual void RefrSlot46();  // 46
    virtual void RefrSlot47();  // 47
    virtual void RefrSlot48();  // 48
    virtual void RefrSlot49();  // 49
    virtual void RefrSlot4A();  // 4A
    virtual void RefrSlot4B();  // 4B
    virtual void RefrSlot4C();  // 4C
    virtual void RefrSlot4D();  // 4D
    virtual void RefrSlot4E();  // 4E
    virtual void RefrSlot4F();  // 4F
    virtual void RefrSlot50();  // 50
    virtual void RefrSlot51();  // 51
    virtual void RefrSlot52();  // 52
    virtual void RefrSlot53();  // 53
    virtual void RefrSlot54();  // 54
    virtual void RefrSlot55();  // 55
    virtual void RefrSlot56();  // 56
    virtual void RefrSlot57();  // 57
    virtual void RefrSlot58();  // 58
    virtual void RefrSlot59();  // 59
    virtual void RefrSlot5A();  // 5A
    virtual void RefrSlot5B();  // 5B
    virtual void RefrSlot5C();  // 5C
    virtual void RefrSlot5D();  // 5D
    virtual void RefrSlot5E();  // 5E
    virtual void RefrSlot5F();  // 5F
    virtual void RefrSlot60();  // 60
    virtual void RefrSlot61();  // 61
    virtual void RefrSlot62();  // 62
    virtual void RefrSlot63();  // 63
    virtual void RefrSlot64();  // 64
    virtual void RefrSlot65();  // 65
    virtual void RefrSlot66();  // 66
    virtual void RefrSlot67();  // 67
    virtual void RefrSlot68();  // 68
    virtual void RefrSlot69();  // 69
    virtual void RefrSlot6A();  // 6A
    virtual void RefrSlot6B();  // 6B
    virtual void RefrSlot6C();  // 6C
    virtual void RefrSlot6D();  // 6D
    virtual void RefrSlot6E();  // 6E
    virtual void RefrSlot6F();  // 6F
    virtual void RefrSlot70();  // 70
    virtual void RefrSlot71();  // 71
    virtual void RefrSlot72();  // 72
    virtual void RefrSlot73();  // 73
    virtual void RefrSlot74();  // 74
    virtual void RefrSlot75();  // 75
    virtual void RefrSlot76();  // 76
    virtual void RefrSlot77();  // 77
    virtual void RefrSlot78();  // 78
    virtual void RefrSlot79();  // 79
    virtual void RefrSlot7A();  // 7A
    virtual void RefrSlot7B();  // 7B
    virtual void RefrSlot7C();  // 7C
    virtual void RefrSlot7D();  // 7D
    virtual void RefrSlot7E();  // 7E
    virtual void RefrSlot7F();  // 7F
    virtual void RefrSlot80();  // 80
    virtual void RefrSlot81();  // 81
    virtual void RefrSlot82();  // 82
    virtual void RefrSlot83();  // 83
    virtual void RefrSlot84();  // 84
    virtual void RefrSlot85();  // 85
    virtual void RefrSlot86();  // 86
    virtual void RefrSlot87();  // 87
    virtual void RefrSlot88();  // 88
    virtual void RefrSlot89();  // 89
    virtual void RefrSlot8A();  // 8A
    virtual void RefrSlot8B();  // 8B
    virtual void RefrSlot8C();  // 8C
    virtual void RefrSlot8D();  // 8D
    virtual void RefrSlot8E();  // 8E
    virtual void RefrSlot8F();  // 8F
    virtual void RefrSlot90();  // 90
    virtual void RefrSlot91();  // 91
    virtual void RefrSlot92();  // 92
    virtual void RefrSlot93();  // 93
    virtual void RefrSlot94();  // 94
    virtual void RefrSlot95();  // 95
    virtual void RefrSlot96();  // 96
    virtual void RefrSlot97();  // 97
    virtual void RefrSlot98();  // 98
    virtual void RefrSlot99();  // 99
    virtual void RefrSlot9A();  // 9A
    virtual void RefrSlot9B();  // 9B
    virtual void RefrSlot9C();  // 9C
    virtual void RefrSlot9D();  // 9D
    virtual void RefrSlot9E();  // 9E
    virtual void RefrSlot9F();  // 9F
    virtual void RefrSlotA0();  // A0
    virtual void RefrSlotA1();  // A1
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

class AIProcess;

class Actor : public TESObjectREFR
{
public:
    std::int32_t Function6af250();                 // callee at 0x6af250
    bool IsPathingComplete() const;                // callee at 0x6a6940
    void PathToReference(TESObjectREFR* a_destination, float a_pathRadius, void* a_extra);  // callee at 0x6a58b0

    bool IsDeleted() const { return ((formFlags >> kDeletedFormBit) & 1) != 0; }
    bool IsDisabled() const { return ((formFlags >> kDisabledFormBit) & 1) != 0; }

    virtual void ActorSlotA2();  // A2
    virtual void ActorSlotA3();  // A3
    virtual void ActorSlotA4();  // A4
    virtual void ActorSlotA5();  // A5
    virtual void ActorSlotA6();  // A6
    virtual void ActorSlotA7();  // A7
    virtual void ActorSlotA8();  // A8
    virtual void ActorSlotA9();  // A9
    virtual void ActorSlotAA();  // AA
    virtual void ActorSlotAB();  // AB
    virtual void ActorSlotAC();  // AC
    virtual void ActorSlotAD();  // AD
    virtual void ActorSlotAE();  // AE
    virtual void ActorSlotAF();  // AF
    virtual void ActorSlotB0();  // B0
    virtual void ActorSlotB1();  // B1
    virtual void ActorSlotB2();  // B2
    virtual void ActorSlotB3();  // B3
    virtual void ActorSlotB4();  // B4
    virtual void ActorSlotB5();  // B5
    virtual void ActorSlotB6();  // B6
    virtual void ActorSlotB7();  // B7
    virtual void ActorSlotB8();  // B8
    virtual void ActorSlotB9();  // B9
    virtual void ActorSlotBA();  // BA
    virtual void ActorSlotBB();  // BB
    virtual void ActorSlotBC();  // BC
    virtual void ActorSlotBD();  // BD
    virtual void ActorSlotBE();  // BE
    virtual void ActorSlotBF();  // BF
    virtual void ActorSlotC0();  // C0
    virtual void ActorSlotC1();  // C1
    virtual void ActorSlotC2();  // C2
    virtual void ActorSlotC3();  // C3
    virtual void ActorSlotC4();  // C4
    virtual void ActorSlotC5();  // C5
    virtual void ActorSlotC6();  // C6
    virtual void ActorSlotC7();  // C7
    virtual void ActorSlotC8();  // C8
    virtual void ActorSlotC9();  // C9
    virtual void ActorSlotCA();  // CA
    virtual void ActorSlotCB();  // CB
    virtual void ActorSlotCC();  // CC
    virtual void ActorSlotCD();  // CD
    virtual void ActorSlotCE();  // CE
    virtual void ActorSlotCF();  // CF
    virtual void ActorSlotD0();  // D0
    virtual void ActorSlotD1();  // D1
    virtual void ActorSlotD2();  // D2
    virtual void ActorSlotD3();  // D3
    virtual void ActorSlotD4();  // D4
    virtual void ActorSlotD5();  // D5
    virtual void ActorSlotD6();  // D6
    virtual void ActorSlotD7();  // D7
    virtual void ActorSlotD8();  // D8
    virtual void ActorSlotD9();  // D9
    virtual void EndDialogue();  // DA

    std::uint8_t unk030[0xC8];  // 030
    AIProcess* currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A place a package refers to.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
    virtual void LocationSlot01();  // 01
    virtual void LocationSlot02();  // 02
    virtual void LocationSlot03();  // 03
    virtual void LocationSlot04();  // 04
    virtual bool Unk05(Actor* a_actor) const;  // 05
    virtual void LocationSlot06();  // 06
    virtual void LocationSlot07();  // 07
    virtual void LocationSlot08();  // 08
    virtual void LocationSlot09();  // 09
    virtual void LocationSlot0A();  // 0A
    virtual void LocationSlot0B();  // 0B
    virtual void LocationSlot0C();  // 0C
    virtual void LocationSlot0D();  // 0D
    virtual void LocationSlot0E();  // 0E
    virtual void LocationSlot0F();  // 0F
    virtual void LocationSlot10();  // 10
    virtual void LocationSlot11();  // 11
    virtual bool IsValid() const;  // 12
};

class BGSAIWorldLocationRefRadius : public IAIWorldLocation
{
public:
    static BGSAIWorldLocationRefRadius* Allocate(const NiPointer<TESObjectREFR>& a_ref, float a_radius);  // callee at 0x448940
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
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
    void Function4965e0();  // callee at 0x4965e0; marks the procedure as done
    void Function496600();  // callee at 0x496600; marks the procedure as failed

    // The actor that runs the procedure.
    Actor* GetActor() const { return rParams.pActor; }

    BGSProcessParams& rParams;            // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// What the story manager is told about a dialogue between two references.
class BGSDialogueEvent
{
public:
    BGSDialogueEvent(BGSLocation* a_location, TESObjectREFR* a_speaker, TESObjectREFR* a_target);  // callee at 0x530450

    static std::uint32_t uiIndex;  // data at 0x20b3a70

    BGSLocation* pLocation;  // 00
    ObjectRefHandle hSpeaker;  // 08
    ObjectRefHandle hTarget;   // 0C
};
static_assert(sizeof(BGSDialogueEvent) == 0x10, "BGSDialogueEvent size");

// Starts quests when something happens.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();                                      // callee at 0x36dc90
    std::uint32_t AddEvent_Impl(std::uint32_t a_eventIndex, const void* a_eventData);  // callee at 0x5339b0

    // Every kind of event knows its own number.
    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::uiIndex, &a_event);
    }
};

extern Actor* g_player3230778;  // data at 0x3230778

// The memory context this procedure allocates under, and how close the actor has to come.
constexpr std::uint32_t kProcedureMemoryContext = 0x73;
constexpr float kWaitRadius = 128.0f;

class BGSProcedureDialogueActivateExecState : public IProcedureTreeExecState
{
public:
    void ProcessHigh(BGSProcessContext& a_context);  // callee at 0x463800
    void ProcessLow(BGSProcessContext& a_context);
    void UpdateWaitLocation(const ObjectRefPtr& a_reference);

    ObjectRefHandle GetActorToSpeakTo() const { return ObjectRefHandle(hActorToSpeakTo.handle); }

    IAIWorldLocation* pWaitLocation;  // 08
    std::uint8_t unk10[0x10];         // 10
    ActorHandle hActorToSpeakTo;      // 20
};
static_assert(offsetof(BGSProcedureDialogueActivateExecState, hActorToSpeakTo) == 0x20, "hActorToSpeakTo offset");

// The package procedure that walks an actor up to another and talks to them.
class BGSProcedureDialogueActivate
{
public:
    virtual ~BGSProcedureDialogueActivate();  // 00
    virtual void ProcedureSlot01();  // 01
    virtual void ProcedureSlot02();  // 02
    virtual void ProcedureSlot03();  // 03
    virtual void ProcedureSlot04();  // 04
    virtual void ProcedureSlot05();  // 05
    virtual void ProcedureSlot06();  // 06
    virtual void ProcedureSlot07();  // 07
    virtual void ProcedureSlot08();  // 08
    virtual void InitExecState(BGSProcessContext& a_context) const;  // 09
    virtual void ProcedureSlot0A();  // 0A
    virtual void ProcedureSlot0B();  // 0B
    virtual void ProcedureSlot0C();  // 0C
    virtual void ProcedureSlot0D();  // 0D
    virtual void ProcedureSlot0E();  // 0E
    virtual void ProcedureSlot0F();  // 0F
    virtual void ProcedureSlot10();  // 10
    virtual void ProcedureSlot11();  // 11
    virtual void Process(BGSProcessContext& a_context) const;  // 12, compared: 0x462a70
};
