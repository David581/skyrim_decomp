// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Holder1348b30: STANDIN GUESS(low)
// unk00, ptr, g_alloc1348b30, g_free1348b30, Function1348b30: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Holder1348b30 {
    std::uint8_t unk00[0x10];
    void*        ptr;
};
static_assert(offsetof(Holder1348b30, ptr) == 0x10, "ptr sits at 0x10");

extern void* g_alloc1348b30;
extern void (*g_free1348b30)(void*);

// Releases ptr through the global deallocator callback when initialized.
void Function1348b30(Holder1348b30* self) noexcept;  // compared: 0x1348b30
