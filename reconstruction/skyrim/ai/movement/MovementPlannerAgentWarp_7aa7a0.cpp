// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x7aa7a0 MovementPlannerAgentWarp::WarpEntry7aa7a0::WarpEntry7aa7a0
#include "MovementPlannerAgentWarp_7aa7a0.h"

// Zero-initializes the entry fields and sets the index field at 0x18 to all ones.
MovementPlannerAgentWarp::WarpEntry7aa7a0::WarpEntry7aa7a0()
    : data()
    , unk1C(0)
{
    unk18 = 0xFFFFFFFFu;
}
