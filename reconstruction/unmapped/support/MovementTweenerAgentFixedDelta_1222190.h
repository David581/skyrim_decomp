// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementTweenerAgentFixedDelta_1222190: GUESS(low) STANDIN; the view of the agent that this function needs, its class name as the type information gives it
// Function1222190, MovementTweenerAgentFixedDelta_1222190::~MovementTweenerAgentFixedDelta_1222190, SetToOrigin, a_vector: GUESS(low)
#pragma once

#include <cstddef>

#include "unmapped/support/MovementTweenerAgentFixedDelta_1221f50.h"

// The agent of the included header with the function of slot 7 of its table.
struct MovementTweenerAgentFixedDelta_1222190 : public MovementTweenerAgentFixedDelta
{
    ~MovementTweenerAgentFixedDelta_1222190() override;

    void Function1222190();

private:
    static void SetToOrigin(MovementTweenerAgentFixedDeltaVector& a_vector)
    {
        a_vector.x = MovementTweenerAgentFixedDeltaOrigin.x;
        a_vector.y = MovementTweenerAgentFixedDeltaOrigin.y;
        a_vector.z = MovementTweenerAgentFixedDeltaOrigin.z;
    }
};
static_assert(offsetof(MovementTweenerAgentFixedDelta_1222190, flags) == 0xA4, "flags offset");
