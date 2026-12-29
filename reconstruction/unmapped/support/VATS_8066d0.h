// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the merged headers bscore/BSTArray_3c39c0.h, bscore/BSTimer.h, bscore/BSSpinLock.h, bscore/MemoryManager.h and skyrim/ai/combat/HitData_7ef7d0.h, labelled there, with their sibling sources).
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd5f20.cpp:211 resembles VATSCommand::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// VATS, VATS::commandList, VATS_MODE, unk<offset>, actionPoints, targetHandle, bodyPartAV, hitData, cameraShot, safetyTime, cameraTime, castingAfterKillDelay, VATSLight, magicTimeSlowdown, playerMagicTimeSlowdown, item, extraList, target, attacker, lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VATSCommand, VATS::QueueCommand, VATS::ClearCommandQueue, VATS::SetMode, VATS::mode, killProjectile, killProjectile2, cameraShotQueue, killCamActive, killCamInitialized, pendingCameraTransition, stranger, BGSCameraShot, VATSCameraShotQueueNode, Projectile, BSLight, ExtraDataList, TESBoundObject, ImageSpaceModifierInstanceRB, Actor: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting, SettingValue, settingValue, settingName, SettingT, INISettingCollection, operator new, kActionKillCam, kNoTimeLeft, g_timer32755f0, g_playerHandle3230774, g_vatsTimeLeft3252a5c, g_vatsTimeSetting20a55c8, a_size, a_mode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTimer.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/combat/HitData_7ef7d0.h"

class Actor;
class BGSCameraShot;
class BSLight;
class ExtraDataList;
class ImageSpaceModifierInstanceRB;
class INISettingCollection;
class Projectile;
class TESBoundObject;
struct VATSCameraShotQueueNode;

class Setting
{
public:
    virtual ~Setting();

    union SettingValue
    {
        bool  b;
        float f;
    };

    SettingValue settingValue;  // 08
    const char*  settingName;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

template <class Collection>
class SettingT : public Setting
{
};

// One queued action.
class VATSCommand
{
public:
    // Starts without a target and without a body part.
    // NOTE: original clears the target handle twice, although nothing reads it in between.
    VATSCommand() :
        targetHandle(0)
    {
        actionPoints = 12;
        unk04 = 0;
        unk05 = 0;
        unk06 = 0;
        unk07 = 0;
        unk08 = 0;
        unk09 = 0;
        targetHandle = 0;
        bodyPartAV = -1;
        unkA8 = 0;
        unkB0 = 0;
    }

    // Commands live on the game heap. The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t actionPoints;  // 00
    std::uint8_t  unk04;         // 04
    std::uint8_t  unk05;         // 05
    std::uint8_t  unk06;         // 06
    std::uint8_t  unk07;         // 07
    std::uint8_t  unk08;         // 08
    std::uint8_t  unk09;         // 09
    std::uint16_t unk0A;         // 0A
    std::uint32_t targetHandle;  // 0C
    std::int32_t  bodyPartAV;    // 10
    HitData       hitData;       // 18
    std::uint64_t unkA8;         // A8
    std::uint32_t unkB0;         // B0
};
static_assert(offsetof(VATSCommand, hitData) == 0x18, "VATSCommand::hitData offset");
static_assert(sizeof(VATSCommand) == 0xB8, "VATSCommand size");

enum class VATS_MODE : std::uint32_t
{
    kNone = 0,
    kKillCam = 4
};

class VATS
{
public:
    void QueueCommand();             // compared: 0x8066d0
    void ClearCommandQueue();        // callee at 0x808760
    void SetMode(VATS_MODE a_mode);  // callee at 0x805d50

    std::uint64_t                 unk00;                    // 00
    BSTArray<VATSCommand*>        commandList;              // 08; the community has smart pointers here
    VATS_MODE                     mode;                     // 20
    VATSCameraShotQueueNode*      cameraShotQueue;          // 28
    BGSCameraShot*                cameraShot;               // 30
    float                         safetyTime;               // 38
    float                         cameraTime;               // 3C
    float                         castingAfterKillDelay;    // 40
    Projectile*                   killProjectile;           // 48
    Projectile*                   killProjectile2;          // 50
    std::uint64_t                 unk58;                    // 58
    ImageSpaceModifierInstanceRB* unk60;                    // 60
    ImageSpaceModifierInstanceRB* unk68;                    // 68
    BSLight*                      VATSLight;                // 70
    bool                          killCamActive;            // 78
    bool                          killCamInitialized;       // 79
    std::int32_t                  pendingCameraTransition;  // 7C
    float                         magicTimeSlowdown;        // 80
    float                         playerMagicTimeSlowdown;  // 84
    TESBoundObject*               item;                     // 88
    ExtraDataList*                extraList;                // 90
    Actor*                        target;                   // 98
    std::int32_t                  unkA0;                    // A0
    Actor*                        attacker;                 // A8
    Actor*                        stranger;                 // B0
    BSSpinLock                    lock;                     // B8
};
static_assert(offsetof(VATS, mode) == 0x20, "VATS::mode offset");
static_assert(offsetof(VATS, lock) == 0xB8, "VATS::lock offset");
static_assert(sizeof(VATS) == 0xC0, "VATS size");

// The action of the command that starts a kill camera.
constexpr std::uint32_t kActionKillCam = 11;
// Times up to this count as none.
constexpr float kNoTimeLeft = 0.0001f;

extern BSTimer                        g_timer32755f0;             // data at 0x32755f0
extern std::uint32_t                  g_playerHandle3230774;      // data at 0x3230774
extern float                          g_vatsTimeLeft3252a5c;      // data at 0x3252a5c
extern SettingT<INISettingCollection> g_vatsTimeSetting20a55c8;   // data at 0x20a55c8
