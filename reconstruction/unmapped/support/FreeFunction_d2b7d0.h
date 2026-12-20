// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sinkd2b7d0, Loggerd2b7d0: STANDIN GUESS(low)
// Slot00, Slot01, sink, level, Functiond2b7d0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

class Sinkd2b7d0 {
public:
    virtual void Slot00();
    virtual void Slot01(std::int32_t level, const char* fmt, std::va_list args);
};

struct Loggerd2b7d0 {
    Sinkd2b7d0*  sink;
    std::int32_t level;
};
static_assert(offsetof(Loggerd2b7d0, level) == 0x08, "level sits at 0x08");

// Forwards a formatted log message to sink slot 1 when sink is non-null.
void Functiond2b7d0(Loggerd2b7d0* logger, const char* fmt, ...);  // compared: 0xd2b7d0
