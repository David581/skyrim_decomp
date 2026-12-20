// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x51c870 Function51c870
// Adapted bodies: none
#include "FreeFunction_51c870.h"

// Forwards parameters with a fixed descriptor pointer to a shared helper.
void Function51c870(void* self, std::uint32_t flags, const void* arg3, std::int16_t arg4, std::int16_t arg5, std::int32_t arg6)
{
    ForwardHelper51c870(self, static_cast<std::uint64_t>(flags), &g_descriptor51c870, arg3, arg6, static_cast<std::int32_t>(arg4), static_cast<std::int32_t>(arg5));
}
