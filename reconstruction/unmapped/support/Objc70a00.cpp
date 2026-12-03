// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc70a00 Objc70a00::Functionc70a00
// CI hash: 0xc70a00 ?Functionc70a00@Objc70a00@@SAPEAX_K@Z
#include "Objc70a00.h"

// Allocates from this thread's allocator.
void* Objc70a00::Functionc70a00(std::size_t a_size)
{
    auto* router = static_cast<Routerc70a00*>(TlsGetValue(s_routerSlotc70a00));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
