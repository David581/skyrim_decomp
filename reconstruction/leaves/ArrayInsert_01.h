// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ArrayInsert_01: GUESS(low) STANDIN; stand-in dynamic-array insert EH shard
// ConstructRange, HeapStorage, ScrapStorage, InsFunctor_17e16e8_10fd00, InsFunctor_17efb40_10fca0, ArrayBase, ArrIns_190100, ArrIns_1ecb90, ArrIns_398500, ArrIns_3aa740, ArrIns_3afd90, ArrIns_3cc9d0, ArrIns_427000, ArrIns_4c3980, ArrIns_4df690, ArrIns_535ae0, ArrIns_539920, ArrIns_62eac0, ArrIns_861340, ArrIns_86f400, ArrIns_9053f0, ArrIns_90d5b0, ArrIns_964350, ArrIns_9879f0, ArrIns_a77780, ArrIns_cf2a40, ArrIns_1569a60: GUESS(low) STANDIN; partial stand-in container helper layouts
#pragma once

#include <cstdint>

struct ArrayInsert_01 {};

namespace ArrayInsert_01_ns {

template <class T>
inline void ConstructRange(T* dst, const T* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) dst[i] = src[i];
}
template <class T> struct HeapStorage { T* data; unsigned capacity; };
template <class T> struct ScrapStorage { void* alloc; T* data; unsigned capacity; };

struct InsFunctor_17e16e8_10fd00 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~InsFunctor_17e16e8_10fd00() {}
    void* array;
    explicit InsFunctor_17e16e8_10fd00(void* o) : array(o) {}
};

struct InsFunctor_17efb40_10fca0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~InsFunctor_17efb40_10fca0() {}
    void* array;
    explicit InsFunctor_17efb40_10fca0(void* o) : array(o) {}
};

struct ArrayBase {
    unsigned size;
    bool ReserveAt(InsFunctor_17e16e8_10fd00&&, void*, unsigned, unsigned, unsigned);
    bool ReserveAt(InsFunctor_17efb40_10fca0&&, void*, unsigned, unsigned, unsigned);
};

struct ArrIns_190100 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_1ecb90 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_398500 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_3aa740 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_3afd90 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_3cc9d0 : ScrapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_427000 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_4c3980 : ScrapStorage<std::uint32_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint32_t& val);
};

struct ArrIns_4df690 : ScrapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_535ae0 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_539920 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_62eac0 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_861340 : HeapStorage<std::uint32_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint32_t& val);
};

struct ArrIns_86f400 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_9053f0 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_90d5b0 : HeapStorage<std::uint32_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint32_t& val);
};

struct ArrIns_964350 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_9879f0 : HeapStorage<std::uint32_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint32_t& val);
};

struct ArrIns_a77780 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

struct ArrIns_cf2a40 : HeapStorage<std::uint32_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint32_t& val);
};

struct ArrIns_1569a60 : HeapStorage<std::uint64_t>, ArrayBase {
    bool Insert(unsigned idx, const std::uint64_t& val);
};

} // namespace ArrayInsert_01_ns
