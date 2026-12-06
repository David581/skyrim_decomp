// Source exposure: binary-analysis
// BSExtraDataAndGlobalPush_01: GUESS(low); standin BSExtraData alloc ctor and global BSTArray::Push EH shard
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSExtraDataAndGlobalPush_01 {};

namespace BSExtraDataAndGlobalPush_01_ns {

struct MemMgr { void Ensure(unsigned*); void* Allocate(std::size_t, std::uint32_t, bool); };
extern MemMgr g_mm;
extern unsigned g_mmState;
inline void* GameAlloc(std::size_t sz) {
    if (g_mmState != 2u) g_mm.Ensure(&g_mmState);
    return g_mm.Allocate(sz, 0u, false);
}
struct ExtraBase { virtual ~ExtraBase(); void* next; ExtraBase() : next(nullptr) {} };
struct Sub16 { std::uint64_t a; std::uint64_t b; static void* operator new(std::size_t s) { return GameAlloc(s); } Sub16() : a(0), b(0) {} };
extern std::uint8_t g_sentinel[];
struct Sub38 {
    std::uint32_t f0;
    std::uint8_t pad4[0x10];
    std::uint32_t cap;
    std::uint32_t freeCnt;
    std::uint32_t lastFree;
    void* sentinel;
    std::uint64_t pad28;
    void* entries;
    static void* operator new(std::size_t s) { return GameAlloc(s); }
    Sub38() : f0(0), cap(0), freeCnt(0), lastFree(0), sentinel(g_sentinel), entries(nullptr) {}
};
template <class T>
inline void ConstructRange(T* dst, const T* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) dst[i] = src[i];
}
struct HeapFunctor {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~HeapFunctor() {}
    void* array;
    explicit HeapFunctor(void* o) : array(o) {}
};
template <class T> struct HeapStorage { T* data; unsigned capacity; };
struct ArrayBase { unsigned size; unsigned Reserve(HeapFunctor&&, unsigned, unsigned); };
template <class T> struct GlobArr : HeapStorage<T>, ArrayBase {};
struct Ref28 { std::uint8_t pad[0x28]; volatile long refCount; };

struct Extra_181b00 : ExtraBase { Sub16* sub; Extra_181b00(); ~Extra_181b00() override; };
struct Extra_182610 : ExtraBase { Sub16* sub; Extra_182610(); ~Extra_182610() override; };
struct Extra_186b80 : ExtraBase { Sub16* sub; Extra_186b80(); ~Extra_186b80() override; };
struct Extra_1891c0 : ExtraBase { Sub38* sub; Extra_1891c0(); ~Extra_1891c0() override; };
extern GlobArr<std::uint64_t> g_arr_11d6f0;
unsigned GlobalPush_11d6f0(void*, const std::uint64_t& val);
extern GlobArr<std::uint64_t> g_arr_12aaf0;
unsigned GlobalPush_12aaf0(void*, const std::uint64_t& val);
extern GlobArr<void*> g_arr_153890;
unsigned GlobalPush_153890(void* val);
extern GlobArr<Ref28*> g_arr_65c6c0;
void GlobalPush_65c6c0(Ref28* val);
} // namespace BSExtraDataAndGlobalPush_01_ns
