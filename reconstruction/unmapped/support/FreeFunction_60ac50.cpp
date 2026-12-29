// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x60ac50 Function60ac50
// CI hash: 0x60ac50 ?Function60ac50@@YA_NPEAXPEBURequest6b350@@@Z
// Adapted bodies: none.
#include "FreeFunction_60ac50.h"

// Asks about the record of the request when it is usable, otherwise about its name.
bool Function60ac50(void*, const Request6b350* a_request)
{
    if (a_request) {
        if (Function125b1d0(a_request->record)) {
            return Functiona69070(g_finder21a36f8, a_request->GetRecord());
        }
        return Functiona68d10(g_finder21a36f8, a_request->name);
    }
    return false;
}
