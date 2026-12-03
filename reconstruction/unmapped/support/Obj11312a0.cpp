// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11312a0 Obj11312a0::Function11312a0
// CI hash: 0x11312a0 ?Function11312a0@Obj11312a0@@SAPEAX_K@Z
#include "Obj11312a0.h"

// Allocates from this thread's allocator.
void* Obj11312a0::Function11312a0(std::size_t a_size)
{
    auto* router = static_cast<Router11312a0*>(TlsGetValue(s_routerSlot11312a0));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
