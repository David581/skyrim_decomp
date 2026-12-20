// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc84e20 Functionc84e20
// Adapted bodies: none
#include "FreeFunction_c84e20.h"

// Populates the callback table entries and sets flag20 and clears flag21.
void Functionc84e20(Tablec84e20* table)
{
    table->fn0 = Fn0c84e20;
    table->fn1 = Fn1c84e20;
    table->fn2 = Fn2c84e20;
    table->fn3 = Fn3c84e20;
    table->flag20 = true;
    table->flag21 = false;
}
