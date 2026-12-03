// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xaa6560 Objaa6560::Functionaa6560
// CI hash: 0xaa6560 ?Functionaa6560@Objaa6560@@SAPEAX_K@Z
#include "Objaa6560.h"

// Allocates from this thread's allocator.
void* Objaa6560::Functionaa6560(std::size_t a_size)
{
    auto* router = static_cast<Routeraa6560*>(TlsGetValue(s_routerSlotaa6560));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
