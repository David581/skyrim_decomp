// Source exposure: mixed (pinned image listing, CrashLogger layouts, community declarations and a sibling name).
// Code origin: reconstruction from the pinned image, with a project accessor.
// Adapted bodies: GetSitSleepState from skyrim_shared/actors/Actor_679460.h at baa1c5bf (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character739f70, Scene, TrespassPackage739f70, Process, Cell: STANDIN GUESS(medium); partial Character and collaborators, with the primary virtual slots through the combat query
// InitiateTresPassPackage, TESForm_4074aa87, FormType_1A, BGSScene, flags, parentCell, actorState1, boolBits, boolFlags, currentProcess, HasSceneExtra, IsTrespassing, sitSleepState: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::GetSitSleepState, Actor::IsDead, Actor::IsInCombat, Actor::IsAlarmed, Actor::GetActorBase, Actor::GetCurrentPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScene, ApplyPackage, ClearHeadTarget, RefreshTime, SavePackage, SetProcedureIndex, IsOwner: GUESS(medium); names after analogous calls in skyrim/ai/Actor.h and unmapped/support/Character_73a320.cpp
// owner, numberActors, SetPlaying, TestFlag, kSceneInterruptibleBit, kNpc: GUESS(low); checked against the state and owner tests
// TESPackage, IsInterruptPackage: from skyrim/ai/TESPackage_49c4d0.h, labelled there
// AIProcess::ClearRunOncePackage, Actor::IsInSharedCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::EndInterruptPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name via skyrim_shared/actors/Actor_687080.h
#pragma once

#include "../../skyrim_shared/actors/Actor_679460.h"
#include "../../skyrim/ai/TESPackage_49c4d0.h"
#include "../../generated/crashlogger_pdb/types/BGSScene.h"

class Character739f70
{
public:
    // CrashLogger gives TrespassPackage a size but no fields. The signed comparison
    // of numberActors differs from the unsigned view in Actor_687080.h.
    struct TrespassPackage739f70 : TESPackage
    {
        std::uint64_t unkE0;      // E0
        TESForm_4074aa87* owner;  // E8
        std::uint64_t unkF0;      // F0
        int numberActors;         // F8
    };

    struct Cell
    {
        bool IsOwner(Character739f70* actor);  // 0x2bb630
    };

    // The generated scene flag enum omits the bit this actor tests.
    struct Scene : BGSScene
    {
        void SetPlaying(bool playing);  // 0x3a8060
    };

    struct Process
    {
        void ClearRunOncePackage(Character739f70* actor);  // 0x722000
        void ClearHeadTarget(bool clear);  // 0x6fe7a0
        void RefreshTime();  // 0x6e8370
        void SavePackage(Character739f70* actor);  // 0x6eab20
        void SetProcedureIndex(int index);  // 0x6e9ae0
    };

    virtual ~Character739f70();  // 000
    virtual void Slot001();  // 001
    virtual void Slot002();  // 002
    virtual void Slot003();  // 003
    virtual void Slot004();  // 004
    virtual void Slot005();  // 005
    virtual void Slot006();  // 006
    virtual void Slot007();  // 007
    virtual void Slot008();  // 008
    virtual void Slot009();  // 009
    virtual void Slot00A();  // 00A
    virtual void Slot00B();  // 00B
    virtual void Slot00C();  // 00C
    virtual void Slot00D();  // 00D
    virtual void Slot00E();  // 00E
    virtual void Slot00F();  // 00F
    virtual void Slot010();  // 010
    virtual void Slot011();  // 011
    virtual void Slot012();  // 012
    virtual void Slot013();  // 013
    virtual void Slot014();  // 014
    virtual void Slot015();  // 015
    virtual void Slot016();  // 016
    virtual void Slot017();  // 017
    virtual void Slot018();  // 018
    virtual void Slot019();  // 019
    virtual void Slot01A();  // 01A
    virtual void Slot01B();  // 01B
    virtual void Slot01C();  // 01C
    virtual void Slot01D();  // 01D
    virtual void Slot01E();  // 01E
    virtual void Slot01F();  // 01F
    virtual void Slot020();  // 020
    virtual void Slot021();  // 021
    virtual void Slot022();  // 022
    virtual void Slot023();  // 023
    virtual void Slot024();  // 024
    virtual void Slot025();  // 025
    virtual void Slot026();  // 026
    virtual void Slot027();  // 027
    virtual void Slot028();  // 028
    virtual void Slot029();  // 029
    virtual void Slot02A();  // 02A
    virtual void Slot02B();  // 02B
    virtual void Slot02C();  // 02C
    virtual void Slot02D();  // 02D
    virtual void Slot02E();  // 02E
    virtual void Slot02F();  // 02F
    virtual void Slot030();  // 030
    virtual void Slot031();  // 031
    virtual void Slot032();  // 032
    virtual void Slot033();  // 033
    virtual void Slot034();  // 034
    virtual void Slot035();  // 035
    virtual void Slot036();  // 036
    virtual void Slot037();  // 037
    virtual void Slot038();  // 038
    virtual void Slot039();  // 039
    virtual void Slot03A();  // 03A
    virtual void Slot03B();  // 03B
    virtual void Slot03C();  // 03C
    virtual void Slot03D();  // 03D
    virtual void Slot03E();  // 03E
    virtual void Slot03F();  // 03F
    virtual void Slot040();  // 040
    virtual void Slot041();  // 041
    virtual void Slot042();  // 042
    virtual void Slot043();  // 043
    virtual void Slot044();  // 044
    virtual void Slot045();  // 045
    virtual void Slot046();  // 046
    virtual void Slot047();  // 047
    virtual void Slot048();  // 048
    virtual void Slot049();  // 049
    virtual Scene* GetScene();  // 04A
    virtual void Slot04B();  // 04B
    virtual void Slot04C();  // 04C
    virtual void Slot04D();  // 04D
    virtual void Slot04E();  // 04E
    virtual void Slot04F();  // 04F
    virtual void Slot050();  // 050
    virtual void Slot051();  // 051
    virtual void Slot052();  // 052
    virtual void Slot053();  // 053
    virtual void Slot054();  // 054
    virtual void Slot055();  // 055
    virtual void Slot056();  // 056
    virtual void Slot057();  // 057
    virtual void Slot058();  // 058
    virtual void Slot059();  // 059
    virtual void Slot05A();  // 05A
    virtual void Slot05B();  // 05B
    virtual void Slot05C();  // 05C
    virtual void Slot05D();  // 05D
    virtual void Slot05E();  // 05E
    virtual void Slot05F();  // 05F
    virtual void Slot060();  // 060
    virtual void Slot061();  // 061
    virtual void Slot062();  // 062
    virtual void Slot063();  // 063
    virtual void Slot064();  // 064
    virtual void Slot065();  // 065
    virtual void Slot066();  // 066
    virtual void Slot067();  // 067
    virtual void Slot068();  // 068
    virtual void Slot069();  // 069
    virtual void Slot06A();  // 06A
    virtual void Slot06B();  // 06B
    virtual void Slot06C();  // 06C
    virtual void Slot06D();  // 06D
    virtual void Slot06E();  // 06E
    virtual void Slot06F();  // 06F
    virtual void Slot070();  // 070
    virtual void Slot071();  // 071
    virtual void Slot072();  // 072
    virtual void Slot073();  // 073
    virtual void Slot074();  // 074
    virtual void Slot075();  // 075
    virtual void Slot076();  // 076
    virtual void Slot077();  // 077
    virtual void Slot078();  // 078
    virtual void Slot079();  // 079
    virtual void Slot07A();  // 07A
    virtual void Slot07B();  // 07B
    virtual void Slot07C();  // 07C
    virtual void Slot07D();  // 07D
    virtual void Slot07E();  // 07E
    virtual void Slot07F();  // 07F
    virtual void Slot080();  // 080
    virtual void Slot081();  // 081
    virtual void Slot082();  // 082
    virtual void Slot083();  // 083
    virtual void Slot084();  // 084
    virtual void Slot085();  // 085
    virtual void Slot086();  // 086
    virtual void Slot087();  // 087
    virtual void Slot088();  // 088
    virtual void Slot089();  // 089
    virtual void Slot08A();  // 08A
    virtual void Slot08B();  // 08B
    virtual void Slot08C();  // 08C
    virtual void Slot08D();  // 08D
    virtual void Slot08E();  // 08E
    virtual void Slot08F();  // 08F
    virtual void Slot090();  // 090
    virtual void Slot091();  // 091
    virtual void Slot092();  // 092
    virtual void Slot093();  // 093
    virtual void Slot094();  // 094
    virtual void Slot095();  // 095
    virtual void Slot096();  // 096
    virtual void Slot097();  // 097
    virtual void Slot098();  // 098
    virtual bool IsDead(bool skipEssential) const;  // 099
    virtual void Slot09A();  // 09A
    virtual void Slot09B();  // 09B
    virtual void Slot09C();  // 09C
    virtual void Slot09D();  // 09D
    virtual void Slot09E();  // 09E
    virtual void Slot09F();  // 09F
    virtual void Slot0A0();  // 0A0
    virtual void Slot0A1();  // 0A1
    virtual void Slot0A2();  // 0A2
    virtual void Slot0A3();  // 0A3
    virtual void Slot0A4();  // 0A4
    virtual void Slot0A5();  // 0A5
    virtual void Slot0A6();  // 0A6
    virtual void Slot0A7();  // 0A7
    virtual void Slot0A8();  // 0A8
    virtual void Slot0A9();  // 0A9
    virtual void Slot0AA();  // 0AA
    virtual void Slot0AB();  // 0AB
    virtual void Slot0AC();  // 0AC
    virtual void Slot0AD();  // 0AD
    virtual void Slot0AE();  // 0AE
    virtual void Slot0AF();  // 0AF
    virtual void Slot0B0();  // 0B0
    virtual void Slot0B1();  // 0B1
    virtual void Slot0B2();  // 0B2
    virtual void Slot0B3();  // 0B3
    virtual void Slot0B4();  // 0B4
    virtual void Slot0B5();  // 0B5
    virtual void Slot0B6();  // 0B6
    virtual void Slot0B7();  // 0B7
    virtual void Slot0B8();  // 0B8
    virtual void Slot0B9();  // 0B9
    virtual void Slot0BA();  // 0BA
    virtual void Slot0BB();  // 0BB
    virtual void Slot0BC();  // 0BC
    virtual void Slot0BD();  // 0BD
    virtual void Slot0BE();  // 0BE
    virtual void Slot0BF();  // 0BF
    virtual void Slot0C0();  // 0C0
    virtual void Slot0C1();  // 0C1
    virtual void Slot0C2();  // 0C2
    virtual void Slot0C3();  // 0C3
    virtual void Slot0C4();  // 0C4
    virtual void Slot0C5();  // 0C5
    virtual void Slot0C6();  // 0C6
    virtual void Slot0C7();  // 0C7
    virtual void Slot0C8();  // 0C8
    virtual void Slot0C9();  // 0C9
    virtual void Slot0CA();  // 0CA
    virtual void Slot0CB();  // 0CB
    virtual void Slot0CC();  // 0CC
    virtual void Slot0CD();  // 0CD
    virtual void Slot0CE();  // 0CE
    virtual void Slot0CF();  // 0CF
    virtual void Slot0D0();  // 0D0
    virtual void Slot0D1();  // 0D1
    virtual void Slot0D2();  // 0D2
    virtual void Slot0D3();  // 0D3
    virtual void Slot0D4();  // 0D4
    virtual void Slot0D5();  // 0D5
    virtual void Slot0D6();  // 0D6
    virtual bool InitiateTresPassPackage(TrespassPackage739f70* package);  // 0D7
    virtual void Slot0D8();  // 0D8
    virtual void Slot0D9();  // 0D9
    virtual void Slot0DA();  // 0DA
    virtual void Slot0DB();  // 0DB
    virtual void Slot0DC();  // 0DC
    virtual void Slot0DD();  // 0DD
    virtual void Slot0DE();  // 0DE
    virtual void ApplyPackage(TESPackage* package, bool first, bool second);  // 0DF
    virtual void Slot0E0();  // 0E0
    virtual void Slot0E1();  // 0E1
    virtual void Slot0E2();  // 0E2
    virtual bool IsInCombat() const;  // 0E3

    bool IsAlarmed() const;  // 0x681d60
    bool Function691aa0();  // 0x691aa0
    TESForm_4074aa87* GetActorBase();  // 0x69dcd0
    bool IsInSharedCrimeFaction(TESForm_4074aa87* owner);  // 0x69dc40
    TESPackage* GetCurrentPackage() const;  // 0x6a15c0
    void EndInterruptPackage(bool keepRunOnce);  // 0x687080

    // Return the current sit or sleep transition.
    inline Actor_679460::SIT_SLEEP_STATE GetSitSleepState() const
    {
        return static_cast<Actor_679460::SIT_SLEEP_STATE>(actorState1.sitSleepState);
    }

    // Read a single bit of an actor or scene flag word.
    static inline bool TestFlag(unsigned flags, unsigned bit)
    {
        return (flags >> bit) & 1;
    }

    unsigned char unk08[0x58];   // 008
    Cell* parentCell;            // 060
    unsigned char unk68[0x60];   // 068
    ActorState1_679460 actorState1;  // 0C8
    unsigned char unkCC[0x1c];   // 0CC
    unsigned boolBits;           // 0E8
    unsigned char unkEC[0xc];    // 0EC
    Process* currentProcess;     // 0F8
    unsigned char unk100[0x104]; // 100
    unsigned boolFlags;          // 204
};
static_assert(offsetof(Character739f70, actorState1) == 0xc8, "state offset");
static_assert(offsetof(Character739f70, currentProcess) == 0xf8, "process offset");
static_assert(offsetof(Character739f70, boolFlags) == 0x204, "flags offset");
static_assert(offsetof(Character739f70::TrespassPackage739f70, numberActors) == 0xf8, "actor count offset");
static_assert(sizeof(Character739f70::TrespassPackage739f70) == 0x100, "package size");
static_assert(offsetof(BGSScene, flags) == 0xa0, "scene flags offset");
static_assert(offsetof(TESForm_4074aa87, FormType_1A) == 0x1a, "form type offset");
