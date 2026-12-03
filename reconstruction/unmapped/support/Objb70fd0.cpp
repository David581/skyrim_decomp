// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xb70fd0 Objb70fd0::Functionb70fd0
// CI hash: 0xb70fd0 ?Functionb70fd0@Objb70fd0@@SAPEAX_K@Z
#include "Objb70fd0.h"

// Allocates from this thread's allocator.
void* Objb70fd0::Functionb70fd0(std::size_t a_size)
{
    auto* router = static_cast<Routerb70fd0*>(TlsGetValue(s_routerSlotb70fd0));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
