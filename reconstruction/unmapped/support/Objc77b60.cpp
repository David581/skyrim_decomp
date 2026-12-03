// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc77b60 Objc77b60::Functionc77b60
// CI hash: 0xc77b60 ?Functionc77b60@Objc77b60@@SAPEAX_K@Z
#include "Objc77b60.h"

// Allocates from this thread's allocator.
void* Objc77b60::Functionc77b60(std::size_t a_size)
{
    auto* router = static_cast<Routerc77b60*>(TlsGetValue(s_routerSlotc77b60));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
