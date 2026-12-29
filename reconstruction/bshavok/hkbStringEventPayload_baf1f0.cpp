// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbaf1f0 TimedEventbaf1f0::TimedEventbaf1f0
// CI hash: 0xbaf1f0 ??0TimedEventbaf1f0@@QEAA@MHPEBD@Z
// Adapted bodies: none.
#include "hkbStringEventPayload_baf1f0.h"

// Stores the time and the id and wraps the text in a new payload.
TimedEventbaf1f0::TimedEventbaf1f0(float a_time, std::int32_t a_id, const char* a_text) :
    time(a_time),
    event(a_id)
{
    hkbStringEventPayload_baf1f0* text = new hkbStringEventPayload_baf1f0(a_text);
    event.payload = text;
    text->RemoveReference();
}
