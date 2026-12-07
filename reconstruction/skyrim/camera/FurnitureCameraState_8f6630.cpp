// Source exposure: mixed (public declarations, community PDB layouts, and pinned image observations).
// Code origin: original actor-heading and camera-mode entry from local analysis.
// 0x8f6630 FurnitureCameraState::Begin
// CI hash: 0x8f6630 ?Begin@FurnitureCameraState@@UEAAXXZ
// Adapted bodies: none
// refObject, remaining, target, playerCamera (local names): GUESS(low)
#include "FurnitureCameraState_8f6630.h"

#include <intrin.h>

inline ActorPointer::~ActorPointer()
{
    if (pointer) {
        auto* const refObject = static_cast<BSHandleRefObject*>(pointer);
        // Release one handle reference atomically without separating the handle flags.
        const long remaining = _InterlockedDecrement(&refObject->refCount);
        if ((remaining & BSHandleRefObject::kRefCountMask) == 0) {
            refObject->DeleteThis();
        }
    }
}

void FurnitureCameraState::Begin()
{
    ActorPointer target{ nullptr };
    if (static_cast<PlayerCamera*>(camera)->Function8fb240(target) &&
        target.pointer->actorState.sitSleepState == SIT_SLEEP_STATE::kNormal) {
        furnitureYaw = target.pointer->GetHeading(false);
    }

    auto* const playerCamera = static_cast<PlayerCamera*>(camera);
    savedAutoVanityMode = playerCamera->allowAutoVanityMode;
    playerCamera->SetAllowAutoVanityMode(false);

    if (target.pointer) {
        target.pointer->SetRotationX(furnitureCameraPitch);
    }
}
