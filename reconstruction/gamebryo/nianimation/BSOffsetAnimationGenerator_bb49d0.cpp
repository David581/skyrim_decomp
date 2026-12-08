// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSOffsetAnimationGenerator: EXE_RTTI
// Functionbb49d0, Constructbb5360, hkMemoryRouter, hkMemoryHeap, BlockAlloc, g_hkMemoryRouterTlsSlot, memSizeAndFlags, a_flag, blockSource, TlsGetValue: GUESS(low); provisional names and shapes
// 0xbb49d0 BSOffsetAnimationGenerator::Functionbb49d0
#include "BSOffsetAnimationGenerator_bb49d0.h"

BSOffsetAnimationGenerator* BSOffsetAnimationGenerator::Functionbb49d0(void* a_flag)
{
    hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    BSOffsetAnimationGenerator* object = static_cast<BSOffsetAnimationGenerator*>(router->blockSource->BlockAlloc(0xB0));
    object->memSizeAndFlags = 0xB0;
    return Constructbb5360(object, a_flag);
}
