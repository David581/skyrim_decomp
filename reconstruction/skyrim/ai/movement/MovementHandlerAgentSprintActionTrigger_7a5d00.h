// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted body of MovementHandlerAgentSprintActionTrigger::UpdateSmallDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementHandlerAgentSprintActionTrigger, UpdateSmallDelta, MovementHandlerAgent, MovementHandlerAgentUpdateDataSmallDelta, IMovementControllerAgent, IMovementControllerRegisterInterface, QueryInterface, pMovementController, bWantSprinting, GetPosition, GetAngle, GetWidth, GetSprintSpeed, GetPointOnPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementAgent, IMovementHandlerAgent, IPipelineStageInterface, BSIntrusiveRefCounted: EXE_RTTI
// IMovementSetSprinting: from skyrim/ai/movement/IMovementSetSprinting_7a63f0.h, labelled there
// TypeData, MaxSpeeds, speeds, rotateWhileMovingRun, typeName, defaultData, directional, movementSpeed, rotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementHandlerUpdateDataSmallDelta, IMovementQueryPathFollowing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only the members and slots used here
// Actor, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function uses
// Actor::IsRunning, NiPoint3::GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// TriggerSprintAction7a61e0, Actor::GetMovementTypeData, GetRotationSpeed, myID, actor, registerInterface, state, sprintStarted, refCounted, data: GUESS(low)
// g_sprintPathInterfaceKey3350950, g_zeroPoint331c458, fSprintAccelerationMult, fSprintDistToPathThresholdRadiusMult, fSprintAngleToPathThreshold: GUESS(low)
// MovementInterfaceKey, SlotNN, unkNN, speed78, speed7C, speed80, a_update, a_sprint, kSprintMovementType, kPi, kDegreesToRadians, a_mode, a_out, a_position, a_angle, a_key, a_other, a_x, a_y, a_z, a_rotationSpeed, a_currentSpeed, a_value, a_turnSpeed, a_speed, a_distance, a_point, a_tangent: GUESS(low)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Partial views of its own: the merged skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a61e0.h declares this class without the override
// compared here, and its own TESForm, BSHandleRefObject and handle types clash with the shared handle and form headers.
// SPEED_DIRECTIONS, kForward, kWalk, kRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTotalDirections, kTotalSpeeds: GUESS(low); both are called kTotal there
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bsmain/SettingT.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim/ai/movement/IMovementSetSprinting_7a63f0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class INISettingCollection;

// A point or direction; the merged point headers lack either the angle or the arithmetic used here.
class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    // The way from the other point to this one.
    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }

    float GetPolarAngle() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

namespace Movement
{
    // The speeds by direction, walking and running.
    struct MaxSpeeds
    {
        enum SPEED_DIRECTIONS
        {
            kForward = 2,
            kTotalDirections = 5
        };

        enum
        {
            kWalk = 0,
            kRun = 1,
            kTotalSpeeds = 2
        };

        // All standing still.
        MaxSpeeds()
        {
            for (std::uint32_t i = 0; i < kTotalDirections; ++i) {
                for (std::uint32_t j = 0; j < kTotalSpeeds; ++j) {
                    speeds[i][j] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        float speeds[kTotalDirections][kTotalSpeeds];  // 00
        float rotateWhileMovingRun;                    // 28
    };

    // One way of moving.
    struct TypeData
    {
        // No limits on turning or moving.
        TypeData()
        {
            directional = FLT_MAX;
            movementSpeed = FLT_MAX;
            rotationSpeed = FLT_MAX;
        }

        BSFixedString typeName;       // 00
        MaxSpeeds     defaultData;    // 08
        float         directional;    // 34
        float         movementSpeed;  // 38
        float         rotationSpeed;  // 3C
    };
    static_assert(sizeof(TypeData) == 0x40, "Movement::TypeData size");
}

// A person or creature. Partial view: only the calls made here.
class Actor : public TESForm, public BSHandleRefObject
{
public:
    bool IsRunning() const;                                                    // callee at 0x6742a0
    bool GetMovementTypeData(std::uint32_t a_mode, Movement::TypeData& a_out);  // callee at 0x6ae380
};

// What an agent asks about the one it moves.
class IMovementControllerAgent
{
public:
    virtual void  Slot00();                           // 00
    virtual void  Slot01();                           // 01
    virtual void  Slot02();                           // 02
    virtual void  GetPosition(NiPoint3& a_position);  // 03
    virtual void  GetAngle(NiPoint3& a_angle);        // 04
    virtual void  Slot05();                           // 05
    virtual float GetRotationSpeed();                 // 06
    virtual void  Slot07();                           // 07
    virtual void  Slot08();                           // 08
    virtual float GetWidth();                         // 09
};

// Answers questions about the path that is followed.
class IMovementQueryPathFollowing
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
    virtual bool GetSprintSpeed(float a_rotationSpeed, float a_currentSpeed, float a_value, float a_turnSpeed, float& a_speed);  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual bool GetPointOnPath(NiPoint3& a_position, float& a_distance, NiPoint3& a_point, NiPoint3& a_tangent);  // 0E
};

struct MovementInterfaceKey;

// Hands out the interfaces of a movement controller by their key.
class IMovementControllerRegisterInterface
{
public:
    virtual void  Slot00();                                           // 00
    virtual void  Slot01();                                           // 01
    virtual void  Slot02();                                           // 02
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
};

// What one small step of the movement works on; the first part is not used here.
struct MovementHandlerUpdateDataSmallDelta
{
    std::uint32_t unk00[29];  // 00
    float         unk74;      // 74
    float         speed78;    // 78
    float         speed7C;    // 7C
    float         speed80;    // 80
};

// What an agent is given for one small step.
struct MovementHandlerAgentUpdateDataSmallDelta
{
    MovementHandlerUpdateDataSmallDelta& data;  // 00
};

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    BSIntrusiveRefCounted     refCounted;          // 08
    IMovementControllerAgent* pMovementController;  // 10
};

class IPipelineStageInterface
{
public:
    virtual ~IPipelineStageInterface();  // 00
};

class IMovementHandlerAgent : public IPipelineStageInterface
{
public:
    virtual void Slot01();                                                              // 01
    virtual void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& a_update);  // 02
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
};

// Starts and stops the sprint of an actor.
class MovementHandlerAgentSprintActionTrigger : public MovementHandlerAgent, public IMovementSetSprinting
{
public:
    void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& a_update) override;  // compared: 0x7a5d00

    void TriggerSprintAction7a61e0(bool a_sprint);  // callee at 0x7a61e0

    std::uint32_t                         myID;               // 28
    ActorHandle                           actor;              // 2C
    IMovementControllerRegisterInterface* registerInterface;  // 30
    std::int32_t                          state;              // 38
    bool                                  bWantSprinting;     // 3C
    bool                                  sprintStarted;      // 3D
};

extern const MovementInterfaceKey       g_sprintPathInterfaceKey3350950;       // data at 0x3350950
extern const NiPoint3                   g_zeroPoint331c458;                    // data at 0x331c458
extern SettingT<INISettingCollection> fSprintAccelerationMult;                // data at 0x20b8180
extern SettingT<INISettingCollection> fSprintDistToPathThresholdRadiusMult;  // data at 0x20b8198
extern SettingT<INISettingCollection> fSprintAngleToPathThreshold;           // data at 0x20b81b0
