// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xab55e0 Objab55e0::Functionab55e0
// CI hash: 0xab55e0 ?Functionab55e0@Objab55e0@@SAPEAX_K@Z
#include "Objab55e0.h"

// Allocates from this thread's allocator.
void* Objab55e0::Functionab55e0(std::size_t a_size)
{
    auto* router = static_cast<Routerab55e0*>(TlsGetValue(s_routerSlotab55e0));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
