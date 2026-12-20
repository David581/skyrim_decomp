// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x7a7340 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x7a7340 MovementMessageMovementTypeChange::ctor
// Adapted bodies: none
#include "MovementMessageMovementTypeChange_7a7340.h"

MovementMessageMovementTypeChange::MovementMessageMovementTypeChange(
    const MovementTypeData& a_prev,
    const MovementTypeData& a_next)
    : MovementMessage(),
      prevType(a_prev),
      nextType(a_next)
{
}
