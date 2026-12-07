// Source exposure: mixed (public community declarations and pinned-image analysis).
// Code origin: original actor-heading and furniture camera yaw reconstruction.
// 0x8f6890 FurnitureCameraState::GetRotation
// CI hash: 0x8f6890 ?GetRotation@FurnitureCameraState@@UEAAXAEAVNiQuaternion@@@Z
// Adapted bodies: none
// handle, remaining, target, heading (local names): GUESS(low)
#include "FurnitureCameraState_8f6890.h"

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

void FurnitureCameraState::GetRotation(NiQuaternion& value)
{
    if (useActorHeading) {
        ActorPointer target{ nullptr };
        float heading;
        if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
            heading = target.pointer->GetHeading(false);
        } else {
            heading = 0.0F;
        }
        value.FromEulerAnglesXYZ(pitch, 0.0F, heading + yawOffset);
    } else {
        value.FromEulerAnglesXYZ(pitch, 0.0F, yawOffset + baseYaw);
    }
}
