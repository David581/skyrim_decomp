// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x64f270 GarbageCollector::sub_1405AB2B0
// Adapted bodies: none
#include "GarbageCollector.h"

// Sets the thread-local flag byte to value.
void GarbageCollector::sub_1405AB2B0(std::uint8_t value)
{
    g_tlsGcFlag = value;
}
