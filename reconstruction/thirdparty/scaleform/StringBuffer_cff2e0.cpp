// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xcff2e0 Scaleform::StringBuffer::Reserve
// Adapted bodies: none
#include "StringBuffer_cff2e0.h"

namespace Scaleform {

// Grows the buffer to a granularity-aligned capacity when the request is not smaller than the current size.
void StringBuffer::Reserve(std::size_t reserve)
{
    if (reserve >= size) {
        size = (reserve + granularity) & ~(granularity - 1);
        if (!pData) {
            pData = static_cast<char*>(pHeap->Alloc(size, 0));
        } else {
            pData = static_cast<char*>(GlobalHeapSlot3275ae0->Realloc(pData, size));
        }
    }
}

}  // namespace Scaleform
