// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbb6c50 BSDistTriggerModifier::Functionbb6c50
// Adapted bodies: none
#include "BSDistTriggerModifier_bb6c50.h"

TriggerBlockbb6c50* BSDistTriggerModifier::Functionbb6c50()
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(gHkMemoryRouterTlsSlotbb6c50));
    auto* block = static_cast<TriggerBlockbb6c50*>(router->allocator58->AllocBlock(sizeof(TriggerBlockbb6c50)));
    block->memSizeAndFlags = sizeof(TriggerBlockbb6c50);
    return Functionbb6e50(block, this);
}
