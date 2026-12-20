// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x838310 CombatMagicCasterScript::Function838310
// CI hash: 0x838310 ?Function838310@CombatMagicCasterScript@@QEAAIXZ
// Adapted bodies: none
#include "CombatMagicCasterScript_838310.h"

// Returns 4 when the float at offset 0x38 of the state object is at or above a threshold, otherwise 0.
// The owner is kept as the file's class: the listing shows no destructor, vtable store or factory call.
std::uint32_t CombatMagicCasterScript::Function838310()
{
    return !(state->unk38 < 30.0f) ? 4 : 0;
}
