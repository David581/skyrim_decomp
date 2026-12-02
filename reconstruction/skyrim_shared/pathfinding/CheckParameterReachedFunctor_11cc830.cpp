// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11cc830 CheckParameterReachedFunctor::Function11cc830
// CI hash: 0x11cc830 ?Function11cc830@CheckParameterReachedFunctor@@QEAAXPEAVParameterReachedSink@@@Z
// Adapted bodies: none
#include "CheckParameterReachedFunctor_11cc830.h"

// Passes the stored reached value to the sink's slot 1 as a tail call.
// Owner kept as the file's class: no callee, vtable or PDB evidence points elsewhere.
void CheckParameterReachedFunctor::Function11cc830(ParameterReachedSink* a_sink)
{
    return a_sink->OnParameterReached(reachedValue);
}
