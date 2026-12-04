// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSTweenerModifier: EXE_RTTI
// Functionbbc0c0, Constructbbc410, hkMemoryRouter, hkMemoryHeap, BlockAlloc, g_hkMemoryRouterTlsSlot, memSizeAndFlags, a_flag, blockSource, TlsGetValue: GUESS(low); provisional names and shapes
// 0xbbc0c0 BSTweenerModifier::Functionbbc0c0
#include "BSTweenerModifier_bbc0c0.h"

BSTweenerModifier* BSTweenerModifier::Functionbbc0c0(void* a_flag)
{
    hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    BSTweenerModifier* object = static_cast<BSTweenerModifier*>(router->blockSource->BlockAlloc(0xD0));
    object->memSizeAndFlags = 0xD0;
    return Constructbbc410(object, a_flag);
}
