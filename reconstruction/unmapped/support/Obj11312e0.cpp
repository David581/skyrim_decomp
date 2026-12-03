// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11312e0 Obj11312e0::Function11312e0
// CI hash: 0x11312e0 ?Function11312e0@Obj11312e0@@SAPEAX_K@Z
#include "Obj11312e0.h"

// Allocates from this thread's allocator.
void* Obj11312e0::Function11312e0(std::size_t a_size)
{
    auto* router = static_cast<Router11312e0*>(TlsGetValue(s_routerSlot11312e0));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
