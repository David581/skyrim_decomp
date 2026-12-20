// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x8711b0 Timer8711b0::CheckExpired
// Adapted bodies: none
#include "FreeFunction_8711b0.h"

// Notifies the thread-local handler when elapsed time exceeds the duration.
void Timer8711b0::CheckExpired() const
{
    if (g_now8711b0 - start > duration)
    {
        NotifyExpired8711b0(g_ctx_tls_0x6a0);
    }
}
