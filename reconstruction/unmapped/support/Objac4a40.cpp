// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xac4a40 Objac4a40::Functionac4a40
// CI hash: 0xac4a40 ?Functionac4a40@Objac4a40@@SAPEAX_K@Z
#include "Objac4a40.h"

// Allocates from this thread's allocator.
void* Objac4a40::Functionac4a40(std::size_t a_size)
{
    auto* router = static_cast<Routerac4a40*>(TlsGetValue(s_routerSlotac4a40));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
