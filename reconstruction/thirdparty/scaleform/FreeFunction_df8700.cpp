// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xdf8700 BuildURL
// Adapted bodies: none
#include "FreeFunction_df8700.h"

// Referent at RVA 0xdf2c40; name and signature unknown.
void* Functiondf2c40(void* a, void* b);

// Forwards to the attached sink when one is present; otherwise uses the fallback routine.
void* BuildURL(LoadStatesStandIn* self, void* a, void* b)
{
    LoadStatesSinkStandIn* sink = self->owner->sink;
    if (sink == nullptr) {
        return Functiondf2c40(a, b);
    }
    return sink->Slot01(a, b);
}
