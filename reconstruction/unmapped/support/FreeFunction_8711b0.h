// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Timer8711b0: STANDIN GUESS(low)
// start, duration, g_now8711b0, g_ctx_tls_0x6a0, NotifyExpired8711b0, CheckExpired: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern float                       g_now8711b0;
extern __declspec(thread) void*    g_ctx_tls_0x6a0;
void                               NotifyExpired8711b0(void* ctx);

struct Timer8711b0
{
    // Notifies the thread-local handler when elapsed time exceeds the duration.
    void CheckExpired() const;  // compared: 0x8711b0

    float start;
    float duration;
};
static_assert(offsetof(Timer8711b0, duration) == 0x4, "duration sits at 0x4");
