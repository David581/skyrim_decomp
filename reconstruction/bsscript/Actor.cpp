// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x676f60 Actor::Function676f60
// Adapted bodies: none
#include "Actor.h"

// Clears actor process state, updates extra state, and clears the low flag bit.
bool Actor::Function676f60()
{
    if (process != nullptr) {
        process->OnClear1();
        if (process != nullptr) {
            ActorSub676f60* sub = process->GetSub();
            if (sub != nullptr) {
                sub->ClearSub(0);
            }
        }
    }

    bool              changed = SlotA7();
    ActorExtra676f60* extraObj = GetExtra();
    if (extraObj != nullptr) {
        extraObj->ApplyExtra(true, 0);
        changed |= true;
    }

    if (extra != nullptr) {
        extra->flags &= static_cast<std::uint16_t>(~1u);
    }

    return changed;
}
