// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4f7dc0 PathingRequestHide::Function4f7dc0
// CI hash: 0x4f7dc0 ?Function4f7dc0@PathingRequestHide@@QEAAPEAXPEAVPathingRequestSink@@@Z
// Adapted bodies: none
#include "PathingRequestHide_4f7dc0.h"

// Forwards to the leaf, passes the member at 0x100 and the sink to a helper, then returns
// the result of the sink's second virtual function, called with the member at 0x130.
void* PathingRequestHide::Function4f7dc0(PathingRequestSink* a_sink)
{
    leaf00.Forward();
    Function11b81e0(&unk100, a_sink);
    return a_sink->Visit(&unk130);
}
