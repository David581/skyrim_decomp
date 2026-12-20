// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function13e420: GUESS(low)
// StreamTarget13e420, StreamBase13e420, Stream13e420, Guard13e420: STANDIN GUESS(low)
// Slot00, Slot01, stream, unk00, target: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class StreamTarget13e420 {
public:
    virtual void Slot00();
    virtual void Slot01();
};

struct StreamBase13e420 {
    std::uint8_t        unk00[0x48];
    StreamTarget13e420* target;
};
static_assert(offsetof(StreamBase13e420, target) == 0x48, "target sits at 0x48");

struct Stream13e420 : virtual StreamBase13e420 {
};

struct Guard13e420 {
    Stream13e420* stream;
};

// Stores stream into guard and invokes Slot01 on the virtual-base target if non-null.
Guard13e420* Function13e420(Guard13e420* guard, Stream13e420* stream);  // compared: 0x13e420
