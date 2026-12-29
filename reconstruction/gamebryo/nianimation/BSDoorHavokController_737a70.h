// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; names from sibling PDB facts; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDoorHavokController: EXE_RTTI
// BSDoorHavokController::Activate_737a70, BSDoorHavokController::Restart, a_door, g_rtti3244348, TESObjectREFR::Slot00 to TESObjectREFR::Slot6F, unk34: GUESS(low)
// bFirst: SYMBOLS(fo4-pdb); as in gamebryo/nianimation/BSDoorHavokController_737a20.h
// NiObjectNET::GetController: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// NiObject, NiRTTI, NiStream, NiCloningProcess: from gamebryo/nimain/NiObject.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// NiTimeController, NiObjectNET, NiAVObject, NiNode, TESObjectREFR, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the slots and members up to the ones used here
// Start, Stop, Update, SetTarget, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next, kActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetActive: GUESS(low); as in gamebryo/nianimation/NiTimeController_ef7cf0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:191 resembles NiTimeController::SetActive (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiTimeController;

class NiObjectNET : public NiObject
{
public:
    // Finds the attached controller of the given type; callee at 0xeeb7a0.
    NiTimeController* GetController(const NiRTTI* a_rtti) const;
};

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class NiTimeController : public NiObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 3
    };

    NiTimeController();  // callee at 0xef8230

    virtual void Start(float a_time);               // 25
    virtual void Stop();                            // 26
    virtual void Update(float a_time);              // 27
    virtual void SetTarget(NiObjectNET* a_target);  // 28

    // Sets or clears the active flag.
    void SetActive(bool a_active)
    {
        if (a_active) {
            flags |= kActive;
        } else {
            flags &= ~kActive;
        }
    }

    std::uint16_t     flags;             // 10
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    std::uint32_t     unk34;             // 34
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController::flags offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class TESObjectREFR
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
    virtual NiAVObject* Get3D2() const;  // 70
};

class BSDoorHavokController : public NiTimeController
{
public:
    // The engine heap; a failed request leaves the controller unbuilt.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The same state as the compared constructor at 0x737a20.
    BSDoorHavokController() : bFirst(false) {}

    // Switches the controller on as if it had not run before.
    void Restart()
    {
        SetActive(true);
        bFirst = true;
    }

    static void Activate_737a70(TESObjectREFR* a_door);  // compared: 0x737a70

    bool bFirst;  // 48
};
static_assert(offsetof(BSDoorHavokController, bFirst) == 0x48, "BSDoorHavokController::bFirst offset");
static_assert(sizeof(BSDoorHavokController) == 0x50, "BSDoorHavokController size");

extern const NiRTTI g_rtti3244348;  // 0x3244348; the type record of BSDoorHavokController
