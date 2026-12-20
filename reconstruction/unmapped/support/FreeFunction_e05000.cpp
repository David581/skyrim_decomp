// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe05000 Functione05000
// Adapted bodies: none
#include "FreeFunction_e05000.h"

// Dispatches to HelperE05020 or HelperE052A0 based on flag bits 0x10 and 0x40.
bool Functione05000(const Flagse05000* state)
{
    if (state->flags & 0x10) {
        return HelperE05020(state);
    }
    if (state->flags & 0x40) {
        return HelperE052A0(state);
    }
    return false;
}
