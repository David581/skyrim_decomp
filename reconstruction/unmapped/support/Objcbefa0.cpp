// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xcbefa0 Objcbefa0::Functioncbefa0
// CI hash: 0xcbefa0 ?Functioncbefa0@Objcbefa0@@SAPEAX_K@Z
#include "Objcbefa0.h"

// Allocates from this thread's allocator.
void* Objcbefa0::Functioncbefa0(std::size_t a_size)
{
    auto* router = static_cast<Routercbefa0*>(TlsGetValue(s_routerSlotcbefa0));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
