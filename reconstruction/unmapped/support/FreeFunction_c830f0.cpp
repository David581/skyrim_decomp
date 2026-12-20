// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc830f0 Functionc830f0
// Adapted bodies: none
#include "FreeFunction_c830f0.h"

// Populates the callback table entries and sets flag20 and clears flag21.
void Functionc830f0(Tablec830f0* table)
{
    table->fn0 = Fn0c830f0;
    table->fn1 = Fn1c830f0;
    table->fn2 = Fn2c830f0;
    table->fn3 = Fn3c830f0;
    table->flag20 = true;
    table->flag21 = false;
}
