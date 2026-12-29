// Source exposure: mixed (the pinned image listing; through LoadQueue_bebaf0.h: sibling game code, type information and community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbebd40 Functionbebd40
// CI hash: 0xbebd40 ?Functionbebd40@@YAPEAPEAUQueuedLoad_bebaf0@@PEAV?$List6b7650@UQueuedLoad_bebaf0@@VBSTArrayHeapAllocator@@@@PEAPEAU1@@Z
// Adapted bodies: none
#include "FreeFunction_bebd40.h"

// Gives the place after the last waiting record, or null when nothing waits.
QueuedLoad_bebaf0** Functionbebd40(LoadArray_bebd40* a_loads, QueuedLoad_bebaf0** a_end)
{
    const std::uint32_t count = a_loads->iSize;
    if (count == 0) {
        *a_end = nullptr;
        return a_end;
    }
    *a_end = static_cast<QueuedLoad_bebaf0*>(a_loads->QBuffer()) + count;
    return a_end;
}
