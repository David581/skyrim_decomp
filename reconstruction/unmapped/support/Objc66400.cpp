// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc66400 Objc66400::Functionc66400
// CI hash: 0xc66400 ?Functionc66400@Objc66400@@SAPEAX_K@Z
#include "Objc66400.h"

// Allocates from this thread's allocator.
void* Objc66400::Functionc66400(std::size_t a_size)
{
    auto* router = static_cast<Routerc66400*>(TlsGetValue(s_routerSlotc66400));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
