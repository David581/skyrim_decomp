// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// MagicCaster: EXE_RTTI
// Function5ca480, Function5cfde0, CastRequest5ca480, caster, target, kind, slot, primary, unk12_1, unk12_2, a_unused, a_primary: GUESS(low); provisional names and shapes
// 0x5ca480 MagicCaster::Function5ca480
#include "MagicCaster_5ca480.h"

void MagicCaster::Function5ca480(void* a_unused, bool a_primary)
{
    CastRequest5ca480 request;
    request.caster = this;
    request.target = nullptr;
    request.primary = a_primary;
    request.unk12_1 = false;
    request.unk12_2 = false;
    request.kind = 4;
    request.slot = 0xFF;
    Function5cfde0(&request);
}
