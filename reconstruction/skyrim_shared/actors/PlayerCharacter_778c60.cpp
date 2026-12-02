// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x778c60 PlayerCharacter::DetachArrow
// CI hash: 0x778c60 ?DetachArrow@PlayerCharacter@@QEAAXXZ
// Adapted bodies: none
#include "PlayerCharacter_778c60.h"

// Calls Actor::DetachArrow on the Get3D(false) root, then on the Get3D(true) root.
void PlayerCharacter::DetachArrow() {
    Actor::DetachArrow(Get3D(false));
    Actor::DetachArrow(Get3D(true));
}
