// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ae0e0 PlayerControls::Function7ae0e0
// Adapted bodies: none
#include "PlayerControls_7ae0e0.h"

// Reports whether the control target stored at +0x178 is present and not in
// the state value -1. A null target or a target in state -1 gives false.
bool PlayerControls::Function7ae0e0()
{
    ControlTarget* target = target178;
    if (!target || target->state == -1) {
        return false;
    }
    return true;
}
