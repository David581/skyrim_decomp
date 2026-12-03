// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x78c700 RefrInteraction::IsInteractionTarget
// CI hash: 0x78c700 ?IsInteractionTarget@RefrInteraction@@QEBA_NPEBI@Z
// Adapted bodies: none
#include "RefrInteraction_78c700.h"

// Returns true when the handle at a_handle is not the null handle and equals the actor handle.
bool RefrInteraction::IsInteractionTarget(const std::uint32_t* a_handle) const
{
    const std::uint32_t handle = *a_handle;
    if (handle == kNullHandle) {
        return false;
    }
    if (handle != actor) {
        return false;
    }
    return true;
}
