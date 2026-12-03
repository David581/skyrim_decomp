// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xbc6a70 Objbc6a70::Functionbc6a70
// CI hash: 0xbc6a70 ?Functionbc6a70@Objbc6a70@@SAXPEAX_K@Z
#include "Objbc6a70.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

// Frees ptr through the thread-local memory router heap allocator using its stored size.
void Objbc6a70::Functionbc6a70(void* ptr, std::size_t fallbackSize) noexcept
{
    Objbc6a70* obj = static_cast<Objbc6a70*>(ptr);
    std::uint16_t memSize = obj->memSizeAndFlags;
    Router* router = static_cast<Router*>(TlsGetValue(g_tlsSlotbc6a70));
    router->heap->BlockFree(obj, (memSize == 0xFFFFu) ? static_cast<std::int32_t>(fallbackSize)
                                                      : static_cast<std::int32_t>(memSize));
}
