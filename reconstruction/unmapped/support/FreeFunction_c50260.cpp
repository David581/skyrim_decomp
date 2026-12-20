// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc50260 Functionc50260
// Adapted bodies: none
#include "FreeFunction_c50260.h"

// Dispatches context to the handler stored at the given table index.
void Functionc50260(std::int32_t index, void* context)
{
    g_handlersc50260[index](context);
}
