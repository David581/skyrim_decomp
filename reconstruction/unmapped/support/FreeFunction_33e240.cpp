// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33e240 GetInSharedCrimeFaction
// Adapted bodies: none
#include "FreeFunction_33e240.h"

// Reports whether the actor shares a crime faction with the other reference.
bool GetInSharedCrimeFaction(Actor33e240* ref, void* other, void*, double* result)
{
    Actor33e240* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr && other != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    if (actor != nullptr) {
        if (Function69dc40(actor, Function67ea40(other))) {
            *result = 1.0;
            if (Function33e240_tls_0x600) {
                Sink33e240* sink = g_sink31dfb70;
                sink->Print(k_fmt1839790, Function1e8460(actor), Function1e8460(other));
            }
        } else if (Function33e240_tls_0x600) {
            Sink33e240* sink = g_sink31dfb70;
            sink->Print(k_fmt18397c0, Function1e8460(actor), Function1e8460(other));
        }
    }
    return true;
}
