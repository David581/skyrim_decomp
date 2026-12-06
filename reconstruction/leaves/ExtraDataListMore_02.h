// Source exposure: binary-analysis
// ExtraDataListMore_02: GUESS(low); standin ExtraDataList external-ctor setter EH shard
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct ExtraDataListMore_02 {};

namespace ExtraDataListMore_02_ns {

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

struct Ex_15f5a0 : BSExtraData { std::uint8_t data[0x20]; explicit Ex_15f5a0(void* p); ~Ex_15f5a0() override; };
struct Ex_15fcb0 : BSExtraData { std::uint8_t data[0x10]; Ex_15fcb0(); ~Ex_15fcb0() override; };
struct Ex_160400 : BSExtraData { std::uint8_t v; explicit Ex_160400(std::uint8_t x); ~Ex_160400() override; };
struct Ex_161520 : BSExtraData { void* v; explicit Ex_161520(void* x); ~Ex_161520() override; };
struct Ex_163b50 : BSExtraData { void* v; explicit Ex_163b50(void* x); ~Ex_163b50() override; };
struct Ex_16e2d0 : BSExtraData { std::uint8_t data[0x28]; Ex_16e2d0(); ~Ex_16e2d0() override; };
struct Ex_170f10 : BSExtraData { std::uint8_t data[0x28]; Ex_170f10(); ~Ex_170f10() override; };
struct Ex_171180 : BSExtraData { std::uint8_t pad10[0x18]; void* p28; std::uint8_t flag30; Ex_171180(); ~Ex_171180() override; };
struct Ex_171280 : BSExtraData { std::uint8_t data[0x30]; Ex_171280(); ~Ex_171280() override; };
struct Ex_15ffd0 : BSExtraData { std::int32_t v; explicit Ex_15ffd0(std::int32_t x); ~Ex_15ffd0() override; };
struct Ex_160760 : BSExtraData { std::uint16_t v; explicit Ex_160760(std::uint16_t x); ~Ex_160760() override; };
struct Ex_16e140 : BSExtraData { void* v; explicit Ex_16e140(void* x); ~Ex_16e140() override; };
struct Ex_1739a0 : BSExtraData { std::uint64_t v; explicit Ex_1739a0(const std::uint64_t* x); ~Ex_1739a0() override; };

struct ExtraDataList {
    std::uint8_t pad0[0x18];
    BSReadWriteLock lock;
    BSExtraData* GetByType(std::uint32_t type);
    void Add(BSExtraData* extra);
    void Remove(BSExtraData* extra, bool freeIt);
    Ex_15f5a0* Op_15f5a0(void* val);
    Ex_15fcb0* Op_15fcb0();
    void Op_160400(std::uint8_t val);
    void Op_161520(void* val);
    void Op_163b50(void* val);
    Ex_16e2d0* Op_16e2d0();
    void Op_170f10();
    void Op_171180(void* val);
    Ex_171280* Op_171280();
    void Op_15ffd0(std::int32_t val);
    void Op_160760(std::uint16_t val);
    void Op_16e140(void* val);
    void Op_1739a0(const std::uint64_t* val);
};
} // namespace ExtraDataListMore_02_ns
