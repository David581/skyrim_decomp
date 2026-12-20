// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc8afe0 Functionc8afe0
// Adapted bodies: none
#include "FreeFunction_c8afe0.h"

// Populates the four function pointers, clears flagA, and sets flagB to true.
void Functionc8afe0(DispatchTablec8afe0* table)
{
    table->fn0 = Fn0c8afe0;
    table->fn1 = Fn1c8afe0;
    table->fn2 = Fn2c8afe0;
    table->fn3 = Fn3c8afe0;
    table->flagA = false;
    table->flagB = true;
}
