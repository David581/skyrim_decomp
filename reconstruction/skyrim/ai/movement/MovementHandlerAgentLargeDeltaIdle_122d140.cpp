// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x122d140 MovementHandlerAgentLargeDeltaIdle::Function122d140
// CI hash: 0x122d140 ?Function122d140@MovementHandlerAgentLargeDeltaIdle@@QEAAXPEAVMovementMessageSink@@@Z
// Adapted bodies: none
#include "MovementHandlerAgentLargeDeltaIdle_122d140.h"

// Owner kept as the file's class: the listing alone does not show another owner.
// Passes the idle value to slot 4 of the sink as a tail call.
void MovementHandlerAgentLargeDeltaIdle::Function122d140(MovementMessageSink* a_sink)
{
    return a_sink->Slot04(idleValue);
}
