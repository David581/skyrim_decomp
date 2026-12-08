// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2fd750, Function2fe580, TESForm, BSHandleRefObject, BSTEventSink2fd750, IAnimationGraphManagerHolder, GraphManager2fd750, GraphPointer2fd750, EventSource2fd750, eventSource, a_graph: GUESS(low); provisional names and shapes
// 0x2fd750 TESObjectREFR::Function2fd750
#include "TESObjectREFR_2fd750.h"

bool TESObjectREFR::Function2fd750(GraphPointer2fd750& a_graph)
{
    if (a_graph.ptr) {
        a_graph.ptr->eventSource.Function2fe580(static_cast<BSTEventSink2fd750*>(this));
        return true;
    }
    return false;
}
