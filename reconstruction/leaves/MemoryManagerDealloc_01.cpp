// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// MemoryManagerDealloc_01: GUESS(low); standin MemoryManager::Deallocate destructor and helper shard
// 0x184f80 MemoryManagerDealloc_01_ns::ExDtor_184f80::~ExDtor_184f80
// CI hash: 0x184f80 ??1ExDtor_184f80@MemoryManagerDealloc_01_ns@@UEAA@XZ
// 0x185080 MemoryManagerDealloc_01_ns::ExDtor_185080::~ExDtor_185080
// CI hash: 0x185080 ??1ExDtor_185080@MemoryManagerDealloc_01_ns@@UEAA@XZ
// 0x321be0 MemoryManagerDealloc_01_ns::Free0_321be0::~Free0_321be0
// CI hash: 0x321be0 ??1Free0_321be0@MemoryManagerDealloc_01_ns@@QEAA@XZ
// 0x873cf0 MemoryManagerDealloc_01_ns::Free0_873cf0::~Free0_873cf0
// CI hash: 0x873cf0 ??1Free0_873cf0@MemoryManagerDealloc_01_ns@@QEAA@XZ
// 0x577f40 MemoryManagerDealloc_01_ns::Free10_577f40::~Free10_577f40
// CI hash: 0x577f40 ??1Free10_577f40@MemoryManagerDealloc_01_ns@@QEAA@XZ
// 0x5ff7f0 MemoryManagerDealloc_01_ns::Free10_5ff7f0::~Free10_5ff7f0
// CI hash: 0x5ff7f0 ??1Free10_5ff7f0@MemoryManagerDealloc_01_ns@@QEAA@XZ
// 0x541090 MemoryManagerDealloc_01_ns::Tagged_541090::~Tagged_541090
// CI hash: 0x541090 ??1Tagged_541090@MemoryManagerDealloc_01_ns@@QEAA@XZ
// 0x24b110 MemoryManagerDealloc_01_ns::Buf8_24b110::~Buf8_24b110
// CI hash: 0x24b110 ??1Buf8_24b110@MemoryManagerDealloc_01_ns@@QEAA@XZ
// 0x268280 MemoryManagerDealloc_01_ns::Buf18_268280::~Buf18_268280
// CI hash: 0x268280 ??1Buf18_268280@MemoryManagerDealloc_01_ns@@QEAA@XZ
// 0x639920 MemoryManagerDealloc_01_ns::VFree8_639920::~VFree8_639920
// CI hash: 0x639920 ??1VFree8_639920@MemoryManagerDealloc_01_ns@@UEAA@XZ
// 0x1184c0 MemoryManagerDealloc_01_ns::Clear_1184c0
// CI hash: 0x1184c0 ?Clear_1184c0@MemoryManagerDealloc_01_ns@@YAXPEAXPEAPEAX@Z
// 0x1d63b0 MemoryManagerDealloc_01_ns::Owner1D6::Clear
// CI hash: 0x1d63b0 ?Clear@Owner1D6@MemoryManagerDealloc_01_ns@@QEAAXXZ
// 0x438c50 MemoryManagerDealloc_01_ns::VDtor_438c50::~VDtor_438c50
// CI hash: 0x438c50 ??1VDtor_438c50@MemoryManagerDealloc_01_ns@@UEAA@XZ
// 0x53e530 MemoryManagerDealloc_01_ns::Holder53E::SetBuf
// CI hash: 0x53e530 ?SetBuf@Holder53E@MemoryManagerDealloc_01_ns@@QEAAXPEAXIG@Z
// 0x53e5c0 MemoryManagerDealloc_01_ns::Holder53E::SetPtr18
// CI hash: 0x53e5c0 ?SetPtr18@Holder53E@MemoryManagerDealloc_01_ns@@QEAAXPEAX@Z
// 0xbc5e20 MemoryManagerDealloc_01_ns::ArrFree_bc5e20::~ArrFree_bc5e20
// CI hash: 0xbc5e20 ??1ArrFree_bc5e20@MemoryManagerDealloc_01_ns@@QEAA@XZ
// 0x644320 MemoryManagerDealloc_01_ns::Unlink_644320
// CI hash: 0x644320 ?Unlink_644320@MemoryManagerDealloc_01_ns@@YAPEAPEAUNode10@1@PEAXPEAPEAU21@1@Z
// 0xcd41d0 MemoryManagerDealloc_01_ns::Unlink_cd41d0
// CI hash: 0xcd41d0 ?Unlink_cd41d0@MemoryManagerDealloc_01_ns@@YAPEAPEAUNode10@1@PEAXPEAPEAU21@1@Z

#include "MemoryManagerDealloc_01.h"

namespace MemoryManagerDealloc_01_ns {

ExDtor_184f80::~ExDtor_184f80() { GameFree(ptr); ptr = nullptr; }

ExDtor_185080::~ExDtor_185080() { GameFree(ptr); ptr = nullptr; }

Free0_321be0::~Free0_321be0() { GameFree(ptr); }

Free0_873cf0::~Free0_873cf0() { GameFree(ptr); }

Free10_577f40::~Free10_577f40() { GameFree(ptr); }

Free10_5ff7f0::~Free10_5ff7f0() { GameFree(ptr); }

Tagged_541090::~Tagged_541090() { GameFree(reinterpret_cast<void*>(bits & ~std::uintptr_t(1))); }

Buf8_24b110::~Buf8_24b110() { GameFree(ptr); flag = 0; ptr = nullptr; }

Buf18_268280::~Buf18_268280() { GameFree(ptr); ptr = nullptr; }

VFree8_639920::~VFree8_639920() { GameFree(ptr); ptr = nullptr; }

void Clear_1184c0(void*, void** slot) { if (*slot) { GameFree(*slot); *slot = nullptr; } }

void Owner1D6::Clear() { if (sub) { sub->f4 = 0; GameFree(sub->f8); sub->f8 = nullptr; } }

VDtor_438c50::~VDtor_438c50() { if (ptr) GameFree(ptr); }

void Holder53E::SetBuf(void* p, std::uint32_t n, std::uint16_t u) { GameFree(p10); p10 = p; f20 = n; f24 = u; }

void Holder53E::SetPtr18(void* p) { GameFree(p18); p18 = p; }

ArrFree_bc5e20::~ArrFree_bc5e20() { if (cnt > 1u) { GameFree(ptr); f8 = 0; } }

Node10** Unlink_644320(void*, Node10** out, Node10** it) { Node10* n = *it; Node10* nxt = n->next; n->prev->next = nxt; n->next->prev = n->prev; n->prev = nullptr; n->next = nullptr; GameFreeRaw(n); *out = nxt; return out; }

Node10** Unlink_cd41d0(void*, Node10** out, Node10** it) { Node10* n = *it; Node10* nxt = n->next; n->prev->next = nxt; n->next->prev = n->prev; n->prev = nullptr; n->next = nullptr; GameFreeRaw(n); *out = nxt; return out; }

} // namespace MemoryManagerDealloc_01_ns
