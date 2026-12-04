// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ActorMagicCaster, SimpleAnimationGraphManagerHolder: EXE_RTTI
// Function5c1fa0, Function2fe580, MagicCaster5c1fa0, AnimationEventSink5c1fa0, EventSource5c1fa0, GraphManager5c1fa0, GraphPointer5c1fa0, eventSource, a_graph: GUESS(low); provisional names and shapes
// 0x5c1fa0 ActorMagicCaster::Function5c1fa0
#include "ActorMagicCaster_5c1fa0.h"

bool ActorMagicCaster::Function5c1fa0(GraphPointer5c1fa0& a_graph)
{
    if (a_graph.ptr) {
        a_graph.ptr->eventSource.Function2fe580(static_cast<AnimationEventSink5c1fa0*>(this));
        return true;
    }
    return false;
}
