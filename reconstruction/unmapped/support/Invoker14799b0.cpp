// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14799b0 Invoker14799b0::~Invoker14799b0
// Adapted bodies: none
#include "Invoker14799b0.h"

// Invokes the stored callback on the pointer at offset 0x08 when non-null.
Invoker14799b0::~Invoker14799b0()
{
    if (unk08 != nullptr)
    {
        unk00(unk08);
    }
}
