// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTArrayPtrDtor_01: GUESS(low) STANDIN; stand-in pointer-array destructor shard
// BSTArrayBase, BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial stand-in layouts
// HandleInner, RefH, TagRef, ArrDtor_2d0fb0, ArrDtor_bc3980: GUESS(low) STANDIN; partial stand-in helper types
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSTArrayPtrDtor_01 {};

namespace BSTArrayPtrDtor_01_ns {

struct BSTArrayBase {
    std::uint32_t size;
    ~BSTArrayBase();
};
struct BSTArrayHeapAllocator {
    void* data;
    std::uint32_t capacity;
    std::uint32_t unk_c;
    ~BSTArrayHeapAllocator();
    void Deallocate();
};
struct HandleInner {
    virtual void V0();
    virtual void Release();
    volatile long flags; // volatile: interlocked atomic reference count
    void DecRef() noexcept { if ((_InterlockedDecrement(&flags) & 0x3FF) == 0) Release(); } // atomic refcount decrement
};
struct RefH { std::uint8_t unk_0[0x20]; HandleInner inner; };
struct TagRef { virtual ~TagRef() noexcept; volatile long refCount; }; // volatile: interlocked atomic reference count

struct ArrDtor_2d0fb0 {
    BSTArrayHeapAllocator alloc;
    BSTArrayBase base;
    ~ArrDtor_2d0fb0();
};

struct ArrDtor_bc3980 {
    BSTArrayHeapAllocator alloc;
    BSTArrayBase base;
    ~ArrDtor_bc3980();
};

} // namespace BSTArrayPtrDtor_01_ns
