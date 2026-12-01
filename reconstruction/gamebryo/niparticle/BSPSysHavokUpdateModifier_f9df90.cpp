// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf9df90 BSPSysHavokUpdateModifier::Functionf9df90
// Adapted bodies: none
#include "BSPSysHavokUpdateModifier_f9df90.h"

// Runs the modifier's own update step, then forwards the argument to the
// attached target's update slot when a target is set.
void BSPSysHavokUpdateModifier::Functionf9df90(std::uint64_t a_arg)
{
    Functionfa2080();
    if (target) {
        target->Update(a_arg);
    }
}
