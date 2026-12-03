// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6520 (unmapped/support/Objaa6520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1131260 Obj1131260::Function1131260
// CI hash: 0x1131260 ?Function1131260@Obj1131260@@SAPEAX_K@Z
#include "Obj1131260.h"

// Allocates from this thread's allocator.
void* Obj1131260::Function1131260(std::size_t a_size)
{
    auto* router = static_cast<Router1131260*>(TlsGetValue(s_routerSlot1131260));
    return router->allocator->Allocate(static_cast<std::int32_t>(a_size));
}
