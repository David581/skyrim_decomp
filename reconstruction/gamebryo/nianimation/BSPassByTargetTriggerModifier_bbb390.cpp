// Source exposure: binary-analysis (names are guesses; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbbb390 BSPassByTargetTriggerModifier::Functionbbb390
// Adapted bodies: none
#include "BSPassByTargetTriggerModifier_bbb390.h"

BSPassByTargetTriggerModifier* BSPassByTargetTriggerModifier::Functionbbb390()
{
    auto* router = static_cast<MemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
    void* storage = router->heap->blockAlloc(sizeof(BSPassByTargetTriggerModifier));
    auto* copy = static_cast<BSPassByTargetTriggerModifier*>(storage);
    copy->memSizeAndFlags = sizeof(BSPassByTargetTriggerModifier);
    return new (storage) BSPassByTargetTriggerModifier(*this);
}
