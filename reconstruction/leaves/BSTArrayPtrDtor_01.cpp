// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTArrayPtrDtor_01: GUESS(low) STANDIN; stand-in pointer-array destructor shard
// BSTArrayBase, BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial stand-in layouts
// 0x2d0fb0 BSTArrayPtrDtor_01_ns::ArrDtor_2d0fb0::~ArrDtor_2d0fb0
// CI hash: 0x2d0fb0 ??1ArrDtor_2d0fb0@BSTArrayPtrDtor_01_ns@@QEAA@XZ
// 0xbc3980 BSTArrayPtrDtor_01_ns::ArrDtor_bc3980::~ArrDtor_bc3980
// CI hash: 0xbc3980 ??1ArrDtor_bc3980@BSTArrayPtrDtor_01_ns@@QEAA@XZ

#include "BSTArrayPtrDtor_01.h"

namespace BSTArrayPtrDtor_01_ns {

ArrDtor_2d0fb0::~ArrDtor_2d0fb0() {
    RefH** p = static_cast<RefH**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do { RefH* obj = *p; if (obj) obj->inner.DecRef(); ++p; --rem; } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

ArrDtor_bc3980::~ArrDtor_bc3980() {
    std::uintptr_t* p = static_cast<std::uintptr_t*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                *p &= ~static_cast<std::uintptr_t>(1);
                TagRef* obj = reinterpret_cast<TagRef*>(*p);
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) delete obj; // atomic refcount decrement
                ++p; --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

} // namespace BSTArrayPtrDtor_01_ns
