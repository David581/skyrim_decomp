// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTSmallArray (in the unit name and comments): GUESS(low); short form of the allocator name on the next line
// BSTSmallArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24); the small-array allocator name the short form comes from
#pragma once
#include <cstddef>
#include <cstdint>
#include "EhBSTArrayPushRef.h"

template <std::uint32_t Tail>
struct EhSmallAlloc {
    std::uint32_t capacityFlags;  // 00
    std::uint32_t unk04;  // 04
    void* data;  // 08: the heap buffer, or the start of the inline buffer when IsLocal()
    std::uint8_t tail[Tail];  // 10: the rest of the inline buffer
    bool IsLocal() const { return static_cast<std::int32_t>(capacityFlags) < 0; }  // top bit set
    void Deallocate();
};

template <>
struct EhSmallAlloc<0> {
    std::uint32_t capacityFlags;  // 00
    std::uint32_t unk04;  // 04
    void* data;  // 08: the heap buffer, or the whole inline buffer when IsLocal()
    bool IsLocal() const { return static_cast<std::int32_t>(capacityFlags) < 0; }  // top bit set
    void Deallocate();
};

// One small array: Tail is the inline buffer size beyond the pointer slot.
template <std::uint32_t Tail>
struct EhSmallInner {
    EhSmallAlloc<Tail> alloc;
    EhArrayBase base;
    ~EhSmallInner() {
        void* p = alloc.IsLocal() ? static_cast<void*>(&alloc.data) : alloc.data;
        if (p) {
            alloc.Deallocate();
            base.size = 0u;
        }
    }
};

struct EhBSTSmallArrayDtor {
    struct Host_36d500 {
        EhSmallInner<1016> inner;
        ~Host_36d500();
    };
    struct Host_438e00 {
        EhSmallInner<0> inner;
        ~Host_438e00();
    };
    struct Host_4e9550 {
        EhSmallInner<56> inner;
        ~Host_4e9550();
    };
    struct Host_5449a0 {
        EhSmallInner<0> inner;
        ~Host_5449a0();
    };
    struct Host_5514f0 {
        EhSmallInner<64> inner;
        ~Host_5514f0();
    };
    struct Host_6baa70 {
        EhSmallInner<0> inner;
        ~Host_6baa70();
    };
    struct Host_71c1d0 {
        EhSmallInner<0> inner;
        ~Host_71c1d0();
    };
    struct Host_7687d0 {
        EhSmallInner<24> inner;
        ~Host_7687d0();
    };
    struct Host_82b6e0 {
        EhSmallInner<2040> inner;
        ~Host_82b6e0();
    };
    struct Host_863210 {
        EhSmallInner<1016> inner;
        ~Host_863210();
    };
    struct Host_873c50 {
        EhSmallInner<24> inner;
        ~Host_873c50();
    };
    struct Host_873ca0 {
        EhSmallInner<248> inner;
        ~Host_873ca0();
    };
    struct Host_8af220 {
        EhSmallInner<1016> inner;
        ~Host_8af220();
    };
    struct Host_8af320 {
        EhSmallInner<1016> inner;
        ~Host_8af320();
    };
    struct Host_8ba2d0 {
        EhSmallInner<1016> inner;
        ~Host_8ba2d0();
    };
    struct Host_91bec0 {
        EhSmallInner<8> inner;
        ~Host_91bec0();
    };
    struct Host_91bf10 {
        EhSmallInner<8> inner;
        ~Host_91bf10();
    };
    struct Host_ce3020 {
        EhSmallInner<8> inner;
        ~Host_ce3020();
    };
    struct Host_ee88f0 {
        EhSmallInner<24> inner;
        ~Host_ee88f0();
    };
    struct Host_1244d20 {
        EhSmallInner<0> inner;
        ~Host_1244d20();
    };
};
