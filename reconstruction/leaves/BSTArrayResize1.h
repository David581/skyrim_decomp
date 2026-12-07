// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; array base type name from the CrashLogger PDB; its members and methods are guesses
#pragma once
#include <cstddef>
#include <cstdint>

struct IAllocatorFunctor {
    virtual bool Allocate(std::uint32_t a, std::uint32_t b) = 0;
    virtual bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

struct BSTArrayBase {
    std::uint32_t size;
    ~BSTArrayBase();
    bool ChangeCapacity(IAllocatorFunctor& fn, void* data, std::uint32_t cap, std::uint32_t newCap, std::uint32_t elemSz);
};

struct HeapAlloc {
    void* data;
    std::uint32_t cap;
};

struct ScrapAlloc {
    std::uint64_t unk00;
    void* data;
    std::uint32_t cap;
};

struct Functor_2164e0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_2164e0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_2164e0 : HeapAlloc, BSTArrayBase {
    bool Op2164e0(std::uint32_t newCap);
};

struct Functor_3cca50 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_3cca50(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_3cca50 : ScrapAlloc, BSTArrayBase {
    bool Op3cca50(std::uint32_t newCap);
};

struct Functor_3ebe30 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_3ebe30(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_3ebe30 : ScrapAlloc, BSTArrayBase {
    bool Op3ebe30(std::uint32_t newCap);
};

struct Functor_4534e0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_4534e0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_4534e0 : HeapAlloc, BSTArrayBase {
    bool Op4534e0(std::uint32_t newCap);
};

struct Functor_48d2a0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_48d2a0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_48d2a0 : HeapAlloc, BSTArrayBase {
    bool Op48d2a0(std::uint32_t newCap);
};

struct Functor_4c3a00 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_4c3a00(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_4c3a00 : ScrapAlloc, BSTArrayBase {
    bool Op4c3a00(std::uint32_t newCap);
};

struct Functor_4df810 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_4df810(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_4df810 : ScrapAlloc, BSTArrayBase {
    bool Op4df810(std::uint32_t newCap);
};

struct Functor_4df860 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_4df860(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_4df860 : ScrapAlloc, BSTArrayBase {
    bool Op4df860(std::uint32_t newCap);
};

struct Functor_4df8b0 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_4df8b0(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_4df8b0 : ScrapAlloc, BSTArrayBase {
    bool Op4df8b0(std::uint32_t newCap);
};

struct Functor_585ca0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_585ca0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_585ca0 : HeapAlloc, BSTArrayBase {
    bool Op585ca0(std::uint32_t newCap);
};

struct Functor_71e740 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_71e740(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_71e740 : HeapAlloc, BSTArrayBase {
    bool Op71e740(std::uint32_t newCap);
};

struct Functor_79aca0 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_79aca0(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_79aca0 : ScrapAlloc, BSTArrayBase {
    bool Op79aca0(std::uint32_t newCap);
};

struct Functor_812cf0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_812cf0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_812cf0 : HeapAlloc, BSTArrayBase {
    bool Op812cf0(std::uint32_t newCap);
};

struct Functor_82bf40 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_82bf40(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_82bf40 : ScrapAlloc, BSTArrayBase {
    bool Op82bf40(std::uint32_t newCap);
};

struct Functor_8614d0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_8614d0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_8614d0 : HeapAlloc, BSTArrayBase {
    bool Op8614d0(std::uint32_t newCap);
};

struct Functor_861520 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_861520(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_861520 : ScrapAlloc, BSTArrayBase {
    bool Op861520(std::uint32_t newCap);
};

struct Functor_861570 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_861570(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_861570 : HeapAlloc, BSTArrayBase {
    bool Op861570(std::uint32_t newCap);
};

struct Functor_865df0 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_865df0(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_865df0 : ScrapAlloc, BSTArrayBase {
    bool Op865df0(std::uint32_t newCap);
};

struct Functor_8729b0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_8729b0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_8729b0 : HeapAlloc, BSTArrayBase {
    bool Op8729b0(std::uint32_t newCap);
};

struct Functor_90d630 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_90d630(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_90d630 : HeapAlloc, BSTArrayBase {
    bool Op90d630(std::uint32_t newCap);
};

struct Functor_923cf0 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_923cf0(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_923cf0 : ScrapAlloc, BSTArrayBase {
    bool Op923cf0(std::uint32_t newCap);
};

struct Functor_923d40 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_923d40(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_923d40 : HeapAlloc, BSTArrayBase {
    bool Op923d40(std::uint32_t newCap);
};

struct Functor_987a70 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_987a70(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_987a70 : HeapAlloc, BSTArrayBase {
    bool Op987a70(std::uint32_t newCap);
};

struct BSTArrayResize1 {};
