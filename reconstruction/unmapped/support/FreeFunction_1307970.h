// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function1307970, CallbackHolder1307970: GUESS(low)
// unk00, context, cleanupFn: GUESS(low)
// InvokeCleanupNoexcept: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CallbackHolder1307970
{
    std::uint8_t unk00[0x10];
    void* context;
    void (*cleanupFn)(void*);
};
static_assert(offsetof(CallbackHolder1307970, context) == 0x10, "context sits at 0x10");
static_assert(offsetof(CallbackHolder1307970, cleanupFn) == 0x18, "cleanupFn sits at 0x18");

// Invokes the stored cleanup callback if present and clears the context pointer.
void Function1307970(CallbackHolder1307970* holder);  // compared: 0x1307970
