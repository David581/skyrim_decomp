// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1479980 Invoker1479980::~Invoker1479980
// Adapted bodies: none
#include "Invoker1479980.h"

// Invokes the stored callback on the pointer at offset 0x08 when non-null.
Invoker1479980::~Invoker1479980()
{
    if (unk08 != nullptr)
    {
        unk00(unk08);
    }
}
