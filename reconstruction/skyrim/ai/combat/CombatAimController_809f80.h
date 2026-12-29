// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened; Fallout 3 sibling (f3_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatAimController::CombatAimController from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f4.cpp:115
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_c_f5.cpp:160 resembles AITimer::Start (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAimController, PRIORITY, AITimer, magicCaster, combatController, target, priority, currentPriority, flags, updateTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatAimController::CombatAimController, AITimer::Start, startTime, duration: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatController::RegisterAimController: GUESS(low); the source calls it without a name
// aimLocation, a_combatController, a_priority, a_aimLocation: GUESS(low); the Fallout source has AimLocation, apCombatController and aePriority
// NiPoint3, NiRefObject, BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::refCount: GUESS(low); NG has the count as _refCount
// g_zeroPoint331c458, NiRefObject::ms_totalObjects, kAiming, g_currentAITime, Actor, ActorHandle, handle: GUESS(low); the constant at 0x331c458 and the object count at 0x331c620
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NiPoint3
// CombatController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view, only what this function uses
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class CombatAimController;

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;      // 0x331c458
extern const float    g_currentAITime;  // 0x324430c

// A time span on the clock of the AI.
struct AITimer
{
    AITimer() : startTime(0.0f), duration(0.0f) {}

    void Start(float a_duration)
    {
        startTime = g_currentAITime;
        duration = a_duration;
    }

    float startTime;  // 00
    float duration;   // 04
};
static_assert(sizeof(AITimer) == 0x08, "AITimer size");

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};
using ActorHandle = BSPointerHandle<Actor>;

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // the count is shared across threads
        _InterlockedIncrement(&ms_totalObjects);
    }
    virtual ~NiRefObject();  // 00, callee at 0x809ec0 for the aim controller, declared only

    static long ms_totalObjects;  // 0x331c620

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatController
{
public:
    void RegisterAimController(CombatAimController* a_aimController);  // callee at 0x562800, declared only
};

enum class PRIORITY : std::uint32_t;

class CombatAimController : public NiRefObject
{
public:
    static constexpr std::uint32_t kAiming = 1 << 0;

    CombatAimController(CombatController* a_combatController, PRIORITY a_priority, const NiPoint3& a_aimLocation);
    ~CombatAimController() override;  // 00

    void*             magicCaster;       // 10
    NiPoint3          aimLocation;       // 18
    CombatController* combatController;  // 28
    ActorHandle       target;            // 30
    PRIORITY          priority;          // 34
    PRIORITY          currentPriority;   // 38
    std::uint32_t     flags;             // 3C
    AITimer           updateTimer;       // 40
};
static_assert(offsetof(CombatAimController, aimLocation) == 0x18, "CombatAimController::aimLocation offset");
static_assert(offsetof(CombatAimController, combatController) == 0x28, "CombatAimController::combatController offset");
static_assert(offsetof(CombatAimController, flags) == 0x3C, "CombatAimController::flags offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");
