// Source exposure: binary-analysis
// ExtraDataListSetters_02: GUESS(low); standin ExtraDataList Remove setter EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraDataListSetters_02 {};

namespace ExtraDataListSetters_02_ns {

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
extern std::uint32_t g_invalidHandle;
inline void* GameAlloc(std::size_t sz) {
    if (g_mmState != 2u) g_mm.Ensure(&g_mmState);
    return g_mm.Allocate(sz, 0u, false);
}
struct BSExtraData {
    virtual ~BSExtraData();
    BSExtraData* next;
    BSExtraData() : next(nullptr) {}
};

struct Ex_16b0a0 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_16b0a0() : v(nullptr) {} ~Ex_16b0a0() override; };
struct Ex_16be60 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_16be60() : v(nullptr) {} ~Ex_16be60() override; };
struct Ex_16bfa0 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_16bfa0() : v(nullptr) {} ~Ex_16bfa0() override; };
struct Ex_16c0e0 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_16c0e0() : v(nullptr) {} ~Ex_16c0e0() override; };
struct Ex_16d880 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_16d880() {} ~Ex_16d880() override; };
struct Ex_16f570 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_16f570(void* p) : v(p) {} ~Ex_16f570() override; };
struct Ex_16f6c0 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_16f6c0(void* p) : v(p) {} ~Ex_16f6c0() override; };
struct Ex_16f810 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_16f810(void* p) : v(p) {} ~Ex_16f810() override; };
struct Ex_16f960 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_16f960(void* p) : v(p) {} ~Ex_16f960() override; };
struct Ex_164010 : BSExtraData { float v; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_164010(float f) : v(f) {} ~Ex_164010() override; };
struct Ex_163a10 : BSExtraData { void* a; std::uint32_t b; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_163a10() : a(nullptr), b(~0u) {} ~Ex_163a10() override; };

struct ExtraDataList {
    std::uint8_t pad0[0x18];
    BSReadWriteLock lock;
    BSExtraData* GetByType(std::uint32_t type);
    void Add(BSExtraData* extra);
    void RemoveByType(std::uint32_t type);
    void Remove(BSExtraData* extra, bool freeIt);
    void Set_16b0a0(void* val);
    void Set_16be60(void* val);
    void Set_16bfa0(void* val);
    void Set_16c0e0(void* val);
    void Set_16d880(void* val);
    void Set_16f570(void* val);
    void Set_16f6c0(void* val);
    void Set_16f810(void* val);
    void Set_16f960(void* val);
    void Set_164010(bool enable, float val);
    void Set_163a10(void* a, std::uint32_t b);
};
} // namespace ExtraDataListSetters_02_ns
