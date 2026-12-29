// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharRigidBodyController: CRASHLOGGER_PDB(59818@2026.10.24); it lists this function as a member of that class, under a name made from an address
// bhkCharacterController, bhkCharacterController::rotMod, bhkCharacterController::rotModTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1066070, unk000, a_controller, a_rotMod, a_rotModTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Moves a character in the physics world; only the turn that an animation adds is declared.
class bhkCharacterController
{
public:
    std::uint8_t unk000[0x224];  // 000
    float        rotMod;         // 224
    float        rotModTime;     // 228
};
static_assert(offsetof(bhkCharacterController, rotMod) == 0x224, "bhkCharacterController::rotMod offset");
static_assert(offsetof(bhkCharacterController, rotModTime) == 0x228, "bhkCharacterController::rotModTime offset");

class bhkCharRigidBodyController : public bhkCharacterController
{
};

void Function1066070(bhkCharRigidBodyController* a_controller, float a_rotMod, float a_rotModTime);  // compared: 0x1066070
