// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// PlayerCharacter, bhkCharacterController: EXE_RTTI
// AIProcess, AIProcess::GetCharController, currentProcess, outVelocity, context, hkpCharacterContext, hkpCharacterStateType, kOnGround, kInAir, hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function674890, hkpCharacterContext::GetState, g_fallSpeedLimit20d1980, kHavokToWorldScale, unk000, unk0A0, unk00, unk1F0, controller, falling: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

enum class hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0,
    kInAir = 2
};

class hkpCharacterContext
{
public:
    hkpCharacterStateType GetState() const;

    // 00
    std::uint8_t unk00[0x10];
};

struct hkVector4
{
    // x, y, z and an unused fourth lane
    __m128 quad;
};

class bhkCharacterController
{
public:
    // 000
    std::uint8_t        unk000[0x90];
    // 090
    hkVector4           outVelocity;
    // 0A0
    std::uint8_t        unk0A0[0x140];
    // 1E0
    hkpCharacterContext context;
    // 1F0
    std::uint8_t        unk1F0[0x10];
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "character context of the controller");

class AIProcess
{
public:
    bhkCharacterController* GetCharController();
};

// Converts Havok lengths to world units.
constexpr float kHavokToWorldScale = 69.99125f;

// Downward speed, in world units, beyond which the player counts as falling fast.
extern float g_fallSpeedLimit20d1980;

class PlayerCharacter
{
public:
    // True when the player is in the air and moving down faster than the limit.
    bool Function674890();  // compared: 0x674890

    // 000
    std::uint8_t unk000[0xF8];
    // 0F8
    AIProcess*   currentProcess;
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "process pointer of the actor");
