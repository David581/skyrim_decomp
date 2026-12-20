// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x836be0 CombatMagicCasterBoundItem::Function836be0
// CI hash: 0x836be0 ?Function836be0@CombatMagicCasterBoundItem@@QEAAHXZ
// Adapted bodies: none
#include "CombatMagicCasterBoundItem_836be0.h"

// Returns 5 when the fixed threshold is above the float at offset 0x38 of the linked data,
// otherwise 4.
std::int32_t CombatMagicCasterBoundItem::Function836be0()
{
    return 4 + (30.0f > data->value38);
}
