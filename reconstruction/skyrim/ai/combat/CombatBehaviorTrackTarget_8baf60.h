// Source exposure: mixed (the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0; the image's run-time type information; community and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_c_o2.cpp:1162
// CombatBehaviorTrackTarget, CombatAimController, CombatTrackTargetAimController: EXE_RTTI; partial views
// CombatBehaviorController, CombatBehaviorController::defaultThread, CombatBehaviorController::combatController, CombatBehaviorController::GetCurrentCombatController: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header CombatBehaviorSavedData.h
// CombatBehaviorTrackTarget::aimController, CombatBehaviorController::unk08, CombatTrackTargetAimController::unk48, CombatTrackTargetAimController::unk4C, kTrackTargetPriority, a_controller, a_priority, a_time, a_unk: GUESS(low); offsets are from the listing and the merged unit CombatTrackTargetAimController_80ab90
// NiPointer, NiRefObject, MemoryManager, CombatBehaviorThread: declared in the included headers, labelled there
// MagicCaster, CombatAimController::mcaster, CombatAimController::combatController, CombatAimController::target, CombatAimController::priority1, CombatAimController::priority2, CombatAimController::flags: CRASHLOGGER_PDB(59818@2026.10.24); the types of the last four are simplified
// CombatAimController::aimPointX, CombatAimController::aimPointY, CombatAimController::aimPointZ, CombatAimController::unk24, CombatAimController::unk40, CombatAimController::unk44: GUESS(low); the point and the timer of the same layout
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/ai/combat/CombatBehaviorThread.h"

class CombatController;
class MagicCaster;

class CombatBehaviorController
{
public:
    // The combat controller of the behaviour tree that runs on this thread.
    static CombatController* GetCurrentCombatController()
    {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        return thread->controller->combatController;
    }

    CombatBehaviorThread* defaultThread;     // 00
    std::uint8_t          unk08[0x18];       // 08
    CombatController*     combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

// Decides where a fighter looks.
class CombatAimController : public NiRefObject
{
public:
    MagicCaster*      mcaster;           // 10
    float             aimPointX;         // 18
    float             aimPointY;         // 1C
    float             aimPointZ;         // 20
    std::uint32_t     unk24;             // 24
    CombatController* combatController;  // 28
    std::uint32_t     target;            // 30
    std::uint32_t     priority1;         // 34
    std::uint32_t     priority2;         // 38
    std::uint32_t     flags;             // 3C
    float             unk40;             // 40
    float             unk44;             // 44
};
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");

class CombatTrackTargetAimController : public CombatAimController
{
public:
    CombatTrackTargetAimController(CombatController* a_controller, std::uint32_t a_priority, float a_time, bool a_unk);  // callee at 0x80ab90

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float unk48;  // 48
    bool  unk4C;  // 4C
};
static_assert(sizeof(CombatTrackTargetAimController) == 0x50, "CombatTrackTargetAimController size");

// The behaviour that keeps a fighter looking at its target.
class CombatBehaviorTrackTarget
{
public:
    static constexpr std::uint32_t kTrackTargetPriority = 2;

    CombatBehaviorTrackTarget(float a_time = FLT_MAX, bool a_unk = false);  // compared: 0x8baf60

    NiPointer<CombatAimController> aimController;  // 00
};
static_assert(sizeof(CombatBehaviorTrackTarget) == 0x08, "CombatBehaviorTrackTarget size");
