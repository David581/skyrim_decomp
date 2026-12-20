// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13e05f0 HttpResponse_GetData
// Adapted bodies: none
#include "FreeFunction_13e05f0.h"

// Finalizes the inner response state and returns a pointer to its data buffer.
void* HttpResponse_GetData(HttpResponse13e05f0* response)
{
    return response->inner.GetData();
}
