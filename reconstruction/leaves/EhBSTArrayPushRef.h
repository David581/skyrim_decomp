// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from pinned-image container patterns; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// EhArrayBase, EhArrayHeapAlloc: GUESS(low) STANDIN; placeholder names for the array base and its heap allocator; their members and methods are guesses
// BSTArrayBase, BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24); the names the CrashLogger PDB gives the two types EhArrayBase and EhArrayHeapAlloc stand in for
// EhAllocFunctor, AppendSlot: GUESS(low) STANDIN; placeholder names for the allocator callback interface and the array append call; the functor overrides are declared only, since the compared functions never call them
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order and argument counts of BSTArrayBase::IAllocatorFunctor, followed by the EhAllocFunctor stand-in
// BSTArray (in the unit name and comments): CRASHLOGGER_PDB(59818@2026.10.24); the container family these functions handle
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

// AppendSlot returns this when no slot could be made.
constexpr std::uint32_t kNoSlot = 0xFFFFFFFFu;
// The top bit of a small array's capacity word says the elements live in the inline buffer.
constexpr std::uint32_t kSmallArrayCapacityMask = 0x7FFFFFFFu;

struct EhAllocFunctor {
    virtual bool Allocate(std::uint32_t, std::uint32_t) = 0;
    virtual bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) = 0;
    virtual void Deallocate() = 0;
    virtual ~EhAllocFunctor() {}
};

struct EhArrayBase {
    std::uint32_t size;
    ~EhArrayBase();
    std::uint32_t AppendSlot(EhAllocFunctor& func, std::uint32_t cap, std::uint32_t elemSize);
};

struct EhArrayHeapAlloc {
    void* data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    ~EhArrayHeapAlloc();
    void Deallocate();
};

struct EhBSTArrayPushRef {
    // Each Ref_<rva> stands for a different reference-counted class held by one array. Only the
    // offset of its count is known.
    struct Ref_201ba0 {
        std::uint8_t unk00[0x8];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_201ba0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_201ba0* arr;
            explicit Functor(Host_201ba0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_201ba0* obj);
    };
    struct Ref_222820 {
        std::uint8_t unk00[0x8];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_222820 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_222820* arr;
            explicit Functor(Host_222820* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_222820* obj);
    };
    struct Ref_2db7c0 {
        std::uint8_t unk00[0x28];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_2db7c0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_2db7c0* arr;
            explicit Functor(Host_2db7c0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_2db7c0* obj);
    };
    struct Ref_4b4880 {
        std::uint8_t unk00[0x8];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_4b4880 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_4b4880* arr;
            explicit Functor(Host_4b4880* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_4b4880* obj);
    };
    struct Ref_522560 {
        std::uint8_t unk00[0x8];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_522560 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_522560* arr;
            explicit Functor(Host_522560* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_522560* obj);
    };
    struct Ref_65fba0 {
        std::uint8_t unk00[0x8];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_65fba0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_65fba0* arr;
            explicit Functor(Host_65fba0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_65fba0* obj);
    };
    struct Ref_789c50 {
        std::uint8_t unk00[0x8];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_789c50 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_789c50* arr;
            explicit Functor(Host_789c50* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_789c50* obj);
    };
    struct Ref_916ba0 {
        std::uint8_t unk00[0x8];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_916ba0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_916ba0* arr;
            explicit Functor(Host_916ba0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_916ba0* obj);
    };
    struct Ref_980fd0 {
        std::uint8_t unk00[0x20];  // 00
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_980fd0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_980fd0* arr;
            explicit Functor(Host_980fd0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t PushRef(Ref_980fd0* obj);
    };
};
