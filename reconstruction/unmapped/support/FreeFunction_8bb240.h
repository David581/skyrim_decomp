// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Timer8bb240: STANDIN GUESS(low)
// unk00, unk08, unk0C, g_time8bb240, g_tlsCtx8bb240, OnExpire8bb240, Function8bb240: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Timer8bb240 {
    std::uint8_t unk00[0x08];
    float        unk08;
    float        unk0C;
};
static_assert(offsetof(Timer8bb240, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(Timer8bb240, unk0C) == 0x0C, "unk0C sits at 0x0C");

extern const float g_time8bb240;
extern thread_local void* g_tlsCtx8bb240;
extern void OnExpire8bb240(void* ctx);

// Fires the expiry callback on the thread-local context when elapsed time exceeds unk0C.
void Function8bb240(const Timer8bb240* timer);  // compared: 0x8bb240
