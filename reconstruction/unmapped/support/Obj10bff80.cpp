// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x10bff80 Obj10bff80::Function10bff80
// CI hash: 0x10bff80 ?Function10bff80@Obj10bff80@@SAXPEAX_K@Z
#include "Obj10bff80.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

// Frees ptr through the thread-local memory router heap allocator using its stored size.
void Obj10bff80::Function10bff80(void* ptr, std::size_t fallbackSize) noexcept
{
    Obj10bff80* obj = static_cast<Obj10bff80*>(ptr);
    std::uint16_t memSize = obj->memSizeAndFlags;
    Router* router = static_cast<Router*>(TlsGetValue(g_tlsSlot10bff80));
    router->heap->BlockFree(obj, (memSize == 0xFFFFu) ? static_cast<std::int32_t>(fallbackSize)
                                                      : static_cast<std::int32_t>(memSize));
}
