// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc66440 Objc66440::Functionc66440
// CI hash: 0xc66440 ?Functionc66440@Objc66440@@SAPEAX_K@Z
#include "Objc66440.h"

// Allocates from this thread's allocator.
void* Objc66440::Functionc66440(std::size_t a_size)
{
    auto* router = static_cast<Routerc66440*>(TlsGetValue(s_routerSlotc66440));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
