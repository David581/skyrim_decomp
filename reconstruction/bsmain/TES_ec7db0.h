// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TES, Functionec7db0, EventSourceHolder, GetEventSourceHolder, unk00, source: GUESS(low)
// p117_ecd110, Sink, LockedSource_F068_ecd110, Remove: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace p117_ecd110 {
struct Sink;

class LockedSource_F068_ecd110 {
public:
    void Remove(Sink* sink);
};
}  // namespace p117_ecd110

struct EventSourceHolder {
    std::uint64_t unk00;
    p117_ecd110::LockedSource_F068_ecd110 source;
};
static_assert(offsetof(EventSourceHolder, source) == 0x08, "EventSourceHolder::source offset");

EventSourceHolder* GetEventSourceHolder();

class TES {
public:
    void Functionec7db0();
};
