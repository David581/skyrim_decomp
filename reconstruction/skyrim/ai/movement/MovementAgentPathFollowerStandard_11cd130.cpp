// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11cd130 MovementAgentPathFollowerStandard::Function11cd130
// CI hash: 0x11cd130 ?Function11cd130@MovementAgentPathFollowerStandard@@QEAA_KXZ
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cd130.h"

// Adjusts this to the enclosing object's primary subobject and forwards to its virtual slot 1.
std::uint64_t MovementAgentPathFollowerStandard::Function11cd130()
{
    PrimaryPart* primary = reinterpret_cast<PrimaryPart*>(this) - 1;
    return primary->Slot1();
}
