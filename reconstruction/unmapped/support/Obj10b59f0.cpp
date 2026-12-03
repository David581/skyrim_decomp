// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x10b59f0 Obj10b59f0::Function10b59f0
// CI hash: 0x10b59f0 ?Function10b59f0@Obj10b59f0@@SAXPEAX_K@Z
#include "Obj10b59f0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

// Frees ptr through the thread-local memory router heap allocator using its stored size.
void Obj10b59f0::Function10b59f0(void* ptr, std::size_t fallbackSize) noexcept
{
    Obj10b59f0* obj = static_cast<Obj10b59f0*>(ptr);
    std::uint16_t memSize = obj->memSizeAndFlags;
    Router* router = static_cast<Router*>(TlsGetValue(g_tlsSlot10b59f0));
    router->heap->BlockFree(obj, (memSize == 0xFFFFu) ? static_cast<std::int32_t>(fallbackSize)
                                                      : static_cast<std::int32_t>(memSize));
}
