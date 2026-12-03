// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xabefa0 Objabefa0::Functionabefa0
// CI hash: 0xabefa0 ?Functionabefa0@Objabefa0@@SAPEAX_K@Z
#include "Objabefa0.h"

// Allocates from this thread's allocator.
void* Objabefa0::Functionabefa0(std::size_t a_size)
{
    auto* router = static_cast<Routerabefa0*>(TlsGetValue(s_routerSlotabefa0));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
