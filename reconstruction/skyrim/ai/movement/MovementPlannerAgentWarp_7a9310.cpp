// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7a9310 MovementPlannerAgentWarp::Function7a9310
// Adapted bodies: none
#include "MovementPlannerAgentWarp_7a9310.h"

// Clears the pointer-sized field at offset 0x90 of this object.
void MovementPlannerAgentWarp::Function7a9310()
{
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(this) + 0x90) = nullptr;
}
