// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13000a0 Buffer13000a0::Buffer13000a0
// Adapted bodies: none
#include "Buffer13000a0.h"

// Initializes the buffer and formats a float value as double into it.
Buffer13000a0::Buffer13000a0(float value)
{
    Format(gFormat13000a0, static_cast<double>(value));
}
