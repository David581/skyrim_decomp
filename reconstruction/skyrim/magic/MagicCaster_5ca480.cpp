// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// MagicCaster: EXE_RTTI
// Function5ca480, Function5cfde0, CastRequest5ca480, caster, target, kind, slot, flags, SetMode, a_unused, a_mode: GUESS(low); provisional names and shapes
// 0x5ca480 MagicCaster::Function5ca480
#include "MagicCaster_5ca480.h"

void MagicCaster::Function5ca480(void* a_unused, std::uint8_t a_mode)
{
    CastRequest5ca480 request;
    request.caster = this;
    request.target = nullptr;
    request.SetMode(a_mode);
    request.kind = 4;
    request.slot = 0xFF;
    Function5cfde0(&request);
}
