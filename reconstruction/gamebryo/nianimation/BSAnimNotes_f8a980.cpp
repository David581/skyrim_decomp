// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xf8a980 BSAnimNotes::RegisterStreamables
// Adapted bodies: none
#include "BSAnimNotes_f8a980.h"

bool BSAnimNotes::RegisterStreamables(NiStream& a_stream)
{
    bool result = true;
    if (!NiObjectBase::RegisterStreamables(a_stream)) {
        result = false;
    }
    for (int i = 0; i < count; ++i) {
        if (!result) {
            break;
        }
        result = notes[i]->RegisterStreamables(a_stream);
    }
    return result;
}
