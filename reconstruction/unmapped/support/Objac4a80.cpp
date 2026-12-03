// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xac4a80 Objac4a80::Functionac4a80
// CI hash: 0xac4a80 ?Functionac4a80@Objac4a80@@SAPEAX_K@Z
#include "Objac4a80.h"

// Allocates from this thread's allocator.
void* Objac4a80::Functionac4a80(std::size_t a_size)
{
    auto* router = static_cast<Routerac4a80*>(TlsGetValue(s_routerSlotac4a80));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
