// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc34880 InitCallbacksc34880
// CI hash: 0xc34880 ?InitCallbacksc34880@@YAXAEAUAgentCallbacksc31090@@@Z
// Adapted bodies: none.
#include "FreeFunction_c34880.h"

// Fills the table like the agent of 0xc31090 and puts in the three callbacks that differ.
void InitCallbacksc34880(AgentCallbacksc31090& a_callbacks)
{
    InitCallbacksc31090(a_callbacks);
    a_callbacks.callback58 = Callbackc345b0;
    a_callbacks.callback60 = Callbackc34100;
    a_callbacks.callback68 = Callbackc34350;
}
