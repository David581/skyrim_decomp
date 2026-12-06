// Source exposure: binary-analysis
// ExtraDataListMore_01: GUESS(low); standin ExtraDataList inline-ctor setter EH shard
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct ExtraDataListMore_01 {};

namespace ExtraDataListMore_01_ns {

extern __declspec(thread) std::uint32_t t_memCtx;
struct ScopedMemCtx {
    std::uint32_t saved;
    explicit ScopedMemCtx(std::uint32_t ctx) : saved(t_memCtx) { t_memCtx = ctx; }
    ~ScopedMemCtx() { t_memCtx = saved; }
};
struct BSReadWriteLock {
    void LockForWrite();
    void UnlockForWrite();
};
struct BSWriteLockGuard {
    BSReadWriteLock* lock;
    explicit BSWriteLockGuard(BSReadWriteLock& l) : lock(&l) { lock->LockForWrite(); }
    ~BSWriteLockGuard() { if (lock) lock->UnlockForWrite(); }
};
struct MemMgr { void Ensure(unsigned*); void* Allocate(std::size_t, std::uint32_t, bool); };
extern MemMgr g_mm;
extern unsigned g_mmState;
inline void* GameAlloc(std::size_t sz) {
    if (g_mmState != 2u) g_mm.Ensure(&g_mmState);
    return g_mm.Allocate(sz, 0u, false);
}
struct BSExtraData {
    virtual ~BSExtraData();
    BSExtraData* next;
    BSExtraData() : next(nullptr) {}
    static void* operator new(std::size_t s) { return GameAlloc(s); }
    static void operator delete(void* p, std::size_t s) { ::operator delete(p, s); }
};
struct Form14 { std::uint8_t pad[0x14]; std::uint32_t formID; };
struct Pair10 { std::uint8_t pad[0x10]; std::uint64_t a; std::uint16_t b; };
struct Vec3 { std::uint32_t x, y, z; };

struct Ex_169500 : BSExtraData { std::uint8_t v; explicit Ex_169500(std::uint8_t x) : v(x) {} ~Ex_169500() override; };
struct Ex_16da20 : BSExtraData { void* v; explicit Ex_16da20(void* x) : v(x) {} ~Ex_16da20() override; };
struct Ex_1701c0 : BSExtraData { std::uint8_t v; explicit Ex_1701c0(std::uint8_t x) : v(x) {} ~Ex_1701c0() override; };
struct Ex_160860 : BSExtraData { float v; explicit Ex_160860(float x) : v(x) {} ~Ex_160860() override; };
struct Ex_160960 : BSExtraData { float v; explicit Ex_160960(float x) : v(x) {} ~Ex_160960() override; };
struct Ex_161dd0 : BSExtraData { std::uint16_t v; explicit Ex_161dd0(std::uint16_t x) : v(x) {} ~Ex_161dd0() override; };
struct Ex_163840 : BSExtraData { std::uint8_t v; explicit Ex_163840(std::uint8_t x) : v(x) {} ~Ex_163840() override; };
struct Ex_1627a0 : BSExtraData { std::uint32_t v; explicit Ex_1627a0(std::uint32_t x) : v(x) {} ~Ex_1627a0() override; };
struct Ex_169a90 : BSExtraData { Ex_169a90() {} ~Ex_169a90() override; };
struct Ex_16d700 : BSExtraData { void* v; explicit Ex_16d700(void* x) : v(x) {} ~Ex_16d700() override; };
struct Ex_16fc20 : BSExtraData { std::uint64_t a; std::uint16_t b; Ex_16fc20(std::uint16_t y, std::uint64_t x) : a(x), b(y) {} ~Ex_16fc20() override; };
struct Ex_173db0 : BSExtraData { void* a; void* b; void* c; Ex_173db0() : a(nullptr), b(nullptr), c(nullptr) {} ~Ex_173db0() override; };
struct Ex_173f10 : BSExtraData { void* a; void* b; void* c; Ex_173f10() : a(nullptr), b(nullptr), c(nullptr) {} ~Ex_173f10() override; };

struct ExtraDataList {
    std::uint8_t pad0[0x18];
    BSReadWriteLock lock;
    BSExtraData* GetByType(std::uint32_t type);
    void Add(BSExtraData* extra);
    void Remove(BSExtraData* extra, bool freeIt);
    void Op_169500(std::uint8_t val);
    void Op_16da20(void* val);
    void Op_1701c0(std::uint8_t val);
    void Op_160860(float val);
    void Op_160960(float val);
    void Op_161dd0(std::uint32_t val);
    void Op_163840(std::uint8_t val);
    void Op_1627a0(const Form14* val);
    void Op_169a90();
    void Op_16d700(void* val);
    void Op_16fc20(const Pair10* val);
    void Op_173db0(void* val);
    void Op_173f10(void* val);
};
} // namespace ExtraDataListMore_01_ns
