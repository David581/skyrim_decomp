// Source exposure: binary-analysis
// BSTSortedArrayInsert_01: GUESS(low); standin BSTSortedArray::Insert EH shard
#pragma once

#include <cstdint>
#include <intrin.h>

struct BSTSortedArrayInsert_01 {};

namespace BSTSortedArrayInsert_01_ns {

template <class T>
inline void ConstructRange(T* dst, const T* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) dst[i] = src[i];
}
template <class T> struct HeapStorage { T* data; unsigned capacity; };
template <class T> struct ScrapStorage { void* alloc; T* data; unsigned capacity; };
struct HeapFunctor {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~HeapFunctor() {}
    void* array;
    explicit HeapFunctor(void* o) : array(o) {}
};
struct ScrapFunctor {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~ScrapFunctor() {}
    void* array;
    explicit ScrapFunctor(void* o) : array(o) {}
};
struct ArrayBase {
    unsigned size;
    bool ReserveAt(HeapFunctor&&, void*, unsigned, unsigned, unsigned);
    bool ReserveAt(ScrapFunctor&&, void*, unsigned, unsigned, unsigned);
};
struct Pair16 { std::uint32_t key; std::uint32_t pad; std::uint64_t val; };
struct Pair16Fields { std::uint32_t key; void* ptr; };
struct Ref8 { std::uint64_t pad0; volatile long refCount; };
struct Pair16SP { std::uint32_t key; Ref8* ptr; };

struct Sorted_3afb30 : HeapStorage<std::uint64_t>, ArrayBase { void Insert(const std::uint64_t& val); };
struct Sorted_3afc10 : HeapStorage<std::uint64_t>, ArrayBase { void Insert(const std::uint64_t& val); };
struct Sorted_903c10 : HeapStorage<std::uint64_t>, ArrayBase { void Insert(const std::uint64_t& val); };
struct Sorted_903cf0 : HeapStorage<std::uint64_t>, ArrayBase { void Insert(const std::uint64_t& val); };
struct Sorted_951b40 : HeapStorage<std::uint64_t>, ArrayBase { void Insert(const std::uint64_t& val); };
struct Sorted_951c20 : HeapStorage<std::uint64_t>, ArrayBase { void Insert(const std::uint64_t& val); };
struct Sorted_4de4f0 : ScrapStorage<std::uint64_t>, ArrayBase { void Insert(const std::uint64_t& val); };
struct Sorted_4de5d0 : ScrapStorage<std::uint64_t>, ArrayBase { void Insert(const std::uint64_t& val); };
struct Sorted_85ff80 : HeapStorage<std::uint32_t>, ArrayBase { void Insert(const std::uint32_t& val); };
struct Sorted_860060 : HeapStorage<std::uint32_t>, ArrayBase { void Insert(const std::uint32_t& val); };
struct Sorted_90c590 : HeapStorage<std::uint32_t>, ArrayBase { void Insert(const std::uint32_t& val); };
struct Sorted_90c670 : HeapStorage<std::uint32_t>, ArrayBase { void Insert(const std::uint32_t& val); };
struct Sorted_987660 : HeapStorage<std::int32_t>, ArrayBase { void Insert(const std::int32_t& val); };
struct Sorted_987740 : HeapStorage<std::int32_t>, ArrayBase { void Insert(const std::int32_t& val); };
struct Sorted_918490 : ScrapStorage<std::uint32_t>, ArrayBase { void Insert(const std::uint32_t& val); };
struct Sorted_918570 : ScrapStorage<std::uint32_t>, ArrayBase { void Insert(const std::uint32_t& val); };
struct Sorted_48cce0 : HeapStorage<Pair16>, ArrayBase { void Insert(const Pair16& val); };
struct Sorted_48cdb0 : HeapStorage<Pair16>, ArrayBase { void Insert(const Pair16& val); };
struct Sorted_8726a0 : HeapStorage<Pair16Fields>, ArrayBase { void Insert(const Pair16Fields& val); };
struct Sorted_71b440 : HeapStorage<Pair16SP>, ArrayBase { void Insert(const Pair16SP& val); };
} // namespace BSTSortedArrayInsert_01_ns
