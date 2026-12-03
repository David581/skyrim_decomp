// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc709c0 Objc709c0::Functionc709c0
// CI hash: 0xc709c0 ?Functionc709c0@Objc709c0@@SAPEAX_K@Z
#include "Objc709c0.h"

// Allocates from this thread's allocator.
void* Objc709c0::Functionc709c0(std::size_t a_size)
{
    auto* router = static_cast<Routerc709c0*>(TlsGetValue(s_routerSlotc709c0));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
