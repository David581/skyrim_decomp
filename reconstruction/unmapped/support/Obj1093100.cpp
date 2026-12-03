// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1093100 Obj1093100::Function1093100
// CI hash: 0x1093100 ?Function1093100@Obj1093100@@SAXPEAX_K@Z
#include "Obj1093100.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

// Frees ptr through the thread-local memory router heap allocator using its stored size.
void Obj1093100::Function1093100(void* ptr, std::size_t fallbackSize) noexcept
{
    Obj1093100* obj = static_cast<Obj1093100*>(ptr);
    std::uint16_t memSize = obj->memSizeAndFlags;
    Router* router = static_cast<Router*>(TlsGetValue(g_tlsSlot1093100));
    router->heap->BlockFree(obj, (memSize == 0xFFFFu) ? static_cast<std::int32_t>(fallbackSize)
                                                      : static_cast<std::int32_t>(memSize));
}
