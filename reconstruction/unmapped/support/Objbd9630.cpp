// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xbd9630 Objbd9630::Functionbd9630
// CI hash: 0xbd9630 ?Functionbd9630@Objbd9630@@SAXPEAX_K@Z
#include "Objbd9630.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

// Frees ptr through the thread-local memory router heap allocator using its stored size.
void Objbd9630::Functionbd9630(void* ptr, std::size_t fallbackSize) noexcept
{
    Objbd9630* obj = static_cast<Objbd9630*>(ptr);
    std::uint16_t memSize = obj->memSizeAndFlags;
    Router* router = static_cast<Router*>(TlsGetValue(g_tlsSlotbd9630));
    router->heap->BlockFree(obj, (memSize == 0xFFFFu) ? static_cast<std::int32_t>(fallbackSize)
                                                      : static_cast<std::int32_t>(memSize));
}
