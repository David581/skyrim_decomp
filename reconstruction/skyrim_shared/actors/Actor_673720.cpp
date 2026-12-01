// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x673720 Actor::Function673720
// CI hash: 0x673720 ?Function673720@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_673720.h"

static bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) != 0;
}

// Returns true when bit 5 of the actor's race flags is clear and the actor is not a ghost.
// PDB prototype is void(Actor*), but the listing returns a bool in AL.
bool Actor::Function673720()
{
    if (HasFlagBit(race->flags, 5) || IsGhost_1405D2520()) {
        return false;
    }
    return true;
}
