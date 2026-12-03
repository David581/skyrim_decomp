// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa6520 Objaa6520::Functionaa6520
// CI hash: 0xaa6520 ?Functionaa6520@Objaa6520@@SAPEAX_K@Z
// Adapted bodies: none.
#include "Objaa6520.h"

// Allocates from this thread's allocator.
void* Objaa6520::Functionaa6520(std::size_t a_size)
{
    auto* router = static_cast<Routeraa6520*>(TlsGetValue(s_routerSlotaa6520));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
