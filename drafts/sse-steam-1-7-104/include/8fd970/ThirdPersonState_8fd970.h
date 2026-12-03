// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState: EXE_RTTI
// ThirdPersonState::ProcessWeaponDrawnChange, ThirdPersonState::posOffsetExpected, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::pad00, g_cameraOverShoulderPosX, g_cameraOverShoulderPosZ, g_cameraOverShoulderCombatPosX, g_cameraOverShoulderCombatPosZ, g_cameraOverShoulderCombatAddY: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern float g_cameraOverShoulderPosX;
extern float g_cameraOverShoulderPosZ;
extern float g_cameraOverShoulderCombatPosX;
extern float g_cameraOverShoulderCombatPosZ;
extern float g_cameraOverShoulderCombatAddY;

class ThirdPersonState
{
public:
    // A virtual (slot 0B) in the community headers; declared plain because only its body is compared.
    void ProcessWeaponDrawnChange(bool a_drawn);  // compared: 0x8fd970

    std::uint8_t pad00[0x5c];
    NiPoint3     posOffsetExpected;  // 5C
};
