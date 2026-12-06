// Source exposure: binary-analysis
// ExtraDataListSetters_01: GUESS(low); standin ExtraDataList RemoveByType setter EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraDataListSetters_01 {};

namespace ExtraDataListSetters_01_ns {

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

struct Ex_166d20 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_166d20() : v(nullptr) {} ~Ex_166d20() override; };
struct Ex_166e70 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_166e70() : v(nullptr) {} ~Ex_166e70() override; };
struct Ex_166fc0 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_166fc0() : v(nullptr) {} ~Ex_166fc0() override; };
struct Ex_16a4f0 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_16a4f0() : v(nullptr) {} ~Ex_16a4f0() override; };
struct Ex_16a640 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_16a640() : v(nullptr) {} ~Ex_16a640() override; };
struct Ex_172010 : BSExtraData { std::uint32_t h; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_172010(std::uint32_t v) : h(v) {} ~Ex_172010() override; };
struct Ex_172180 : BSExtraData { std::uint32_t h; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_172180(std::uint32_t v) : h(v) {} ~Ex_172180() override; };
struct Ex_1722f0 : BSExtraData { std::uint32_t h; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_1722f0(std::uint32_t v) : h(v) {} ~Ex_1722f0() override; };
struct Ex_169f70 : BSExtraData { std::uint32_t h; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_169f70() : h(g_invalidHandle) {} ~Ex_169f70() override; };
struct Ex_16a220 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_16a220(void* p) : v(p) {} ~Ex_16a220() override; };
struct Ex_169940 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_169940(void* p) : v(p) {} ~Ex_169940() override; };
struct Ex_165cf0 : BSExtraData { std::uint32_t h; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_165cf0() : h(0) {} ~Ex_165cf0() override; };
struct Ex_165660 : BSExtraData { std::uint8_t flag; std::uint32_t h; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_165660() : flag(0), h(0) {} ~Ex_165660() override; };
struct Ex_171580 : BSExtraData { void* v; static void* operator new(std::size_t s) { return GameAlloc(s); } explicit Ex_171580(void* p) : v(p) {} ~Ex_171580() override; };
struct Ex_171ee0 : BSExtraData { std::uint32_t a; std::uint16_t b; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_171ee0() : a(0), b(0) {} ~Ex_171ee0() override; };
struct Ex_171690 : BSExtraData { void* a; std::uint32_t b; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_171690(void* p, std::uint32_t v) : a(p), b(v) {} ~Ex_171690() override; };
struct Ex_173170 : BSExtraData { void* a; std::uint16_t b; std::uint8_t c; static void* operator new(std::size_t s) { return GameAlloc(s); } Ex_173170(void* p, std::uint16_t v, std::uint8_t u) : a(p), b(v), c(u) {} ~Ex_173170() override; };

struct ExtraDataList {
    std::uint8_t pad0[0x18];
    BSReadWriteLock lock;
    BSExtraData* GetByType(std::uint32_t type);
    void Add(BSExtraData* extra);
    void RemoveByType(std::uint32_t type);
    void Remove(BSExtraData* extra, bool freeIt);
    void Set_166d20(void* val);
    void Set_166e70(void* val);
    void Set_166fc0(void* val);
    void Set_16a4f0(void* val);
    void Set_16a640(void* val);
    void Set_172010(const std::uint32_t& val);
    void Set_172180(const std::uint32_t& val);
    void Set_1722f0(const std::uint32_t& val);
    void Set_169f70(const std::uint32_t& val);
    void Set_16a220(void* val);
    void Set_169940(void* val);
    void Set_165cf0(const std::uint32_t& val);
    void Set_165660(const std::uint32_t& val);
    void Set_171580(void* val);
    void Set_171ee0(std::uint16_t b, std::uint32_t a);
    void Set_171690(void* a, std::uint32_t b);
    void Set_173170(void* a, std::uint16_t b, std::uint8_t c);
};
} // namespace ExtraDataListSetters_01_ns
