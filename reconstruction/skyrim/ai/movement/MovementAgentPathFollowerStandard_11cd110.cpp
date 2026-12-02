// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11cd110 MovementAgentPathFollowerStandard::Function11cd110
// CI hash: 0x11cd110 ?Function11cd110@MovementAgentPathFollowerStandard@@QEAA_KXZ
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cd110.h"

// Adjusts this back to the primary subobject that precedes this class and forwards to its virtual slot 1.
// The evidence does not establish another owner, so the file's class is kept.
std::uint64_t MovementAgentPathFollowerStandard::Function11cd110()
{
    PrimaryPart* primary = reinterpret_cast<PrimaryPart*>(this) - 1;
    return primary->Slot1();
}
