// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xcbef60 Objcbef60::Functioncbef60
// CI hash: 0xcbef60 ?Functioncbef60@Objcbef60@@SAPEAX_K@Z
#include "Objcbef60.h"

// Allocates from this thread's allocator.
void* Objcbef60::Functioncbef60(std::size_t a_size)
{
    auto* router = static_cast<Routercbef60*>(TlsGetValue(s_routerSlotcbef60));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
