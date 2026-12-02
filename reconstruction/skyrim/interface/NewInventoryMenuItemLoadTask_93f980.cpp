// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x93f980 NewInventoryMenuItemLoadTask::Function93f980
// CI hash: 0x93f980 ?Function93f980@NewInventoryMenuItemLoadTask@@QEAAXXZ
// Adapted bodies: none
#include "NewInventoryMenuItemLoadTask_93f980.h"

#include <intrin.h>

// Stores 5 in the word at offset 0C and then orders the store with an sfence.
void NewInventoryMenuItemLoadTask::Function93f980()
{
    unk0C = 5;
    // The store must be ordered before later writes by the caller.
    _mm_sfence();
}
