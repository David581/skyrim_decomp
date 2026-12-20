// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x12be20 _Pop_heap_unchecked
// Adapted bodies: none
#include "FreeFunction_12be20.h"

// Moves the front heap element to the back and re-establishes the heap property.
void _Pop_heap_unchecked(void** first, void** last, bool (*pred)(const void*, const void*))
{
    if (last - first >= 2) {
        --last;
        void* val = *last;
        *last = *first;
        PushHeapHole12be20(first, 0, last - first, &val, pred);
    }
}
