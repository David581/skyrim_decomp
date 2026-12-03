// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc6ae90 Objc6ae90::Functionc6ae90
// CI hash: 0xc6ae90 ?Functionc6ae90@Objc6ae90@@SAPEAX_K@Z
#include "Objc6ae90.h"

// Allocates from this thread's allocator.
void* Objc6ae90::Functionc6ae90(std::size_t a_size)
{
    auto* router = static_cast<Routerc6ae90*>(TlsGetValue(s_routerSlotc6ae90));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
