// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x778c60 PlayerCharacter::DetachArrow
// CI hash: 0x778c60 ?DetachArrow@PlayerCharacter@@QEAAXXZ
// Adapted bodies: none
#include "PlayerCharacter_778c60.h"

// Detaches arrows from both the third-person and first-person 3D models.
void PlayerCharacter::DetachArrow() {
    Actor::DetachArrow(Get3D(false));
    Actor::DetachArrow(Get3D(true));
}
