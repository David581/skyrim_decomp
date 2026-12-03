// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1517610 NotifyShaderPropertyRemoved
// CI hash: 0x1517610 ?NotifyShaderPropertyRemoved@@YAHPEAUShaderPropertyHolder@@@Z
// Adapted bodies: none
#include "FreeFunction_1517610.h"

// Calls OnShaderPropertyRemoved on the target stored at offset 0x128 of a_object when that
// pointer is set, then returns 0.
std::int32_t NotifyShaderPropertyRemoved(ShaderPropertyHolder* a_object)
{
    ShaderPropertyNotifyTarget* target = a_object->target;
    if (target) {
        target->OnShaderPropertyRemoved();
    }
    return 0;
}
