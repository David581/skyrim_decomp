// Source exposure: mixed (public community declarations and the pinned image listing).
// Code origin: original actor-heading and free-rotation update from local analysis.
// 0x8fe720 ThirdPersonState::UpdateRotation
// CI hash: 0x8fe720 ?UpdateRotation@ThirdPersonState@@UEAAXXZ
// Adapted bodies: none
#include "ThirdPersonState_8fe720.h"

#include <intrin.h>

inline ActorPointer::~ActorPointer()
{
    if (pointer) {
        auto* const handle = static_cast<BSHandleRefObject*>(pointer);
        // Release one handle reference atomically without separating the handle flags.
        const long remaining = _InterlockedDecrement(&handle->refCount);
        if ((remaining & BSHandleRefObject::kRefCountMask) == 0) {
            handle->DeleteThis();
        }
    }
}

void ThirdPersonState::UpdateRotation()
{
    ActorPointer target{ nullptr };
    if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
        float pitch = 0.0F;
        targetYaw = target.pointer->GetHeading(false);
        if (applyOffsets) {
            if (PlayerCharacter::singleton->Function6abb10()) {
                pitch = PlayerCharacter::singleton->GetRotationX();
            } else {
                pitch = static_cast<Character*>(target.pointer)->GetRotationX();
            }
            if (GetFreeRotationMode() && applyOffsets) {
                pitch -= freeRotation.y;
                targetYaw = freeRotation.x + targetYaw;
                currentYaw = targetYaw;
            }
        }
        rotation.FromEulerAnglesXYZ(pitch, 0.0F, currentYaw);
    }
}
