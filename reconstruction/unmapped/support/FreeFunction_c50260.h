// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// HandlerFnc50260, g_handlersc50260, Functionc50260: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

using HandlerFnc50260 = void (*)(void*);
extern HandlerFnc50260 g_handlersc50260[];

// Dispatches context to the handler stored at the given table index.
void Functionc50260(std::int32_t index, void* context);  // compared: 0xc50260
