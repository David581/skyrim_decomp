// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11cfde0 MovementAgentPathFollowerStandard::Function11cfde0
// CI hash: 0x11cfde0 ?Function11cfde0@MovementAgentPathFollowerStandard@@QEAA_KXZ
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cfde0.h"

// Adjusts this back to the primary subobject and forwards to its virtual slot 1.
std::uint64_t MovementAgentPathFollowerStandard::Function11cfde0()
{
    PrimaryPart* primary = reinterpret_cast<PrimaryPart*>(this) - 1;
    return primary->Slot1();
}
