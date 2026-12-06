// Source exposure: binary-analysis
// MemoryManagerDealloc_01: GUESS(low); standin MemoryManager::Deallocate destructor and helper shard
#pragma once

#include <cstdint>

struct MemoryManagerDealloc_01 {};

namespace MemoryManagerDealloc_01_ns {

struct MemMgr { void Ensure(unsigned*); void Deallocate(void*, bool); };
extern MemMgr g_mm;
extern unsigned g_mmState;
inline void GameFreeRaw(void* p, bool aligned = false) {
    if (g_mmState != 2u) g_mm.Ensure(&g_mmState);
    g_mm.Deallocate(p, aligned);
}
inline void GameFree(void* p) noexcept {
    GameFreeRaw(p, false);
}
struct ExtraBase { virtual ~ExtraBase() {} void* next; };
struct BaseEF9B00 { virtual ~BaseEF9B00(); };
struct Node10 { Node10* next; Node10* prev; };
struct Sub1D6 { std::uint32_t f0; std::uint8_t f4; void* f8; };

struct ExDtor_184f80 : ExtraBase { void* ptr; ~ExDtor_184f80() override; };
struct ExDtor_185080 : ExtraBase { void* ptr; ~ExDtor_185080() override; };
struct Free0_321be0 { void* ptr; ~Free0_321be0(); };
struct Free0_873cf0 { void* ptr; ~Free0_873cf0(); };
struct Free10_577f40 { std::uint64_t p0, p8; void* ptr; ~Free10_577f40(); };
struct Free10_5ff7f0 { std::uint64_t p0, p8; void* ptr; ~Free10_5ff7f0(); };
struct Tagged_541090 { std::uintptr_t bits; ~Tagged_541090(); };
struct Buf8_24b110 { std::uint8_t flag; void* ptr; ~Buf8_24b110(); };
struct Buf18_268280 { std::uint64_t p0, p8, p10; void* ptr; ~Buf18_268280(); };
struct VFree8_639920 { virtual ~VFree8_639920(); void* ptr; };
void Clear_1184c0(void*, void** slot);
struct Owner1D6 { std::uint64_t p0; Sub1D6* sub; void Clear(); };
struct VDtor_438c50 : BaseEF9B00 { std::uint64_t p8, p10; void* ptr; ~VDtor_438c50() override; };
struct Holder53E { std::uint64_t p0, p8; void* p10; void* p18; std::uint32_t f20; std::uint16_t f24; void SetBuf(void* p, std::uint32_t n, std::uint16_t u); void SetPtr18(void* p); };
struct ArrFree_bc5e20 { void* ptr; std::uint64_t f8; std::uint32_t cnt; ~ArrFree_bc5e20(); };
Node10** Unlink_644320(void*, Node10** out, Node10** it);
Node10** Unlink_cd41d0(void*, Node10** out, Node10** it);
} // namespace MemoryManagerDealloc_01_ns
