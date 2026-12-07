// Source exposure: mixed (pinned image listing; CrashLogger PDB owner and size hint)
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// 0x6a97e0 Actor::OnWarpActorMultiple
// Adapted bodies: none
#include "Actor_6a97e0.h"

void Actor::OnWarpActorMultiple(WarpList* list)
{
    int result = 1;
    for (std::uint32_t i = 0; i < list->count && result == 1; ++i) {
        result = WarpOne(&list->entries[i]);
    }
}
