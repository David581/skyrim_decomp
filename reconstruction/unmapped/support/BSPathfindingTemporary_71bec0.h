// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSPathfindingTemporary: STANDIN EXE_RTTI; BSPathfindingTemporary<PathingRequestCover>
// Helper4e3290: GUESS(low)
// refCount: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// noexcept: target exception data has a terminate state covering this call.
void Helper4e3290(void* self) noexcept;

class BSPathfindingTemporary {
public:
    // Destroys the object by decrementing its reference count and tail-calling cleanup.
    virtual ~BSPathfindingTemporary();  // compared: 0x71bec0
    std::int32_t refCount;
};
static_assert(offsetof(BSPathfindingTemporary, refCount) == 0x08, "refCount sits at 0x08");
