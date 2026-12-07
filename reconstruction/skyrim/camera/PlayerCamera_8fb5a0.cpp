// Source exposure: mixed (community declarations, pinned local listing, and permitted sibling bit helper).
// Code origin: original C++ for the observed camera state notifications and read lock lifetime.
// 0x8fb5a0 PlayerCamera::UpdateThirdPerson
// CI hash: 0x8fb5a0 ?UpdateThirdPerson@PlayerCamera@@QEAAX_N@Z
// Adapted bodies: TestBit, name and body taken from the sibling helper cited on the Sibling source line (momusdigital/f3_decomp@f5bac1b5, CC0-1.0); UpdateThirdPerson is original.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Cookbook: 0x8fb5a0 16
// kIsAMountBit: GUESS(low); local name for the bit index that the community flag Actor::BOOL_FLAGS::kIsAMount names.
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); sibling name and body, identity with any function of this image unproven
#include "PlayerCamera_8fb5a0.h"

namespace {
constexpr std::uint32_t kIsAMountBit = 1;

inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return (flags >> bit) & 1;
}
}

void PlayerCamera::UpdateThirdPerson(bool a_weaponDrawn)
{
    if (!TestBit(PlayerCharacter::singleton->boolFlags, kIsAMountBit)) {
        auto& extraList = PlayerCharacter::singleton->extraList;
        bool hasInteraction;
        {
            BSReadLockGuard guard(extraList.lock);
            hasInteraction = extraList.Function1573e0(kInteraction);
        }
        if (hasInteraction) {
            if (auto* mountState = static_cast<ThirdPersonState*>(cameraStates[CameraStates::kMount])) {
                mountState->ProcessWeaponDrawnChange(a_weaponDrawn);
            }
        }
    }

    if (PlayerCharacter::singleton->Function6abb10()) {
        if (auto* dragonState = static_cast<ThirdPersonState*>(cameraStates[CameraStates::kDragon])) {
            dragonState->ProcessWeaponDrawnChange(a_weaponDrawn);
        }
    }

    if (auto* state = static_cast<ThirdPersonState*>(cameraStates[CameraStates::kThirdPerson])) {
        state->ProcessWeaponDrawnChange(a_weaponDrawn);
    }
}
