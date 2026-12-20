// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GarbageCollector: STANDIN GUESS(low)
// GarbageCollector::sub_1405AB2B0, g_tlsGcFlag: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint8_t g_tlsGcFlag;

class GarbageCollector {
public:
    // Sets the thread-local flag byte to value.
    void sub_1405AB2B0(std::uint8_t value);  // compared: 0x64f270
};
