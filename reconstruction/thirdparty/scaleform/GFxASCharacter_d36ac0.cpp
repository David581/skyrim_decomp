// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd36ac0 GFxASCharacter::Functiond36ac0
// CI hash: 0xd36ac0 ?Functiond36ac0@GFxASCharacter@@QEAAXXZ
// Adapted bodies: none
#include "GFxASCharacter_d36ac0.h"

// Resolves targetObject to a GFxASCharacter and forwards unk24 and a local copy of unk20 to ApplyState.
void GFxASCharacter::Functiond36ac0()
{
    if (!targetObject) {
        return;
    }

    GFxASCharacter* character = targetObject->objectInterface.ToASCharacter();
    if (!character) {
        return;
    }

    std::uint32_t value = unk20;
    character->ApplyState(unk24, &value);
}
