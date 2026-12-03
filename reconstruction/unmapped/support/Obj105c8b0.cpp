// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x105c8b0 Obj105c8b0::Function105c8b0
// CI hash: 0x105c8b0 ?Function105c8b0@Obj105c8b0@@SAXPEAX_K@Z
#include "Obj105c8b0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

// Frees ptr through the thread-local memory router heap allocator using its stored size.
void Obj105c8b0::Function105c8b0(void* ptr, std::size_t fallbackSize) noexcept
{
    Obj105c8b0* obj = static_cast<Obj105c8b0*>(ptr);
    std::uint16_t memSize = obj->memSizeAndFlags;
    Router* router = static_cast<Router*>(TlsGetValue(g_tlsSlot105c8b0));
    router->heap->BlockFree(obj, (memSize == 0xFFFFu) ? static_cast<std::int32_t>(fallbackSize)
                                                      : static_cast<std::int32_t>(memSize));
}
