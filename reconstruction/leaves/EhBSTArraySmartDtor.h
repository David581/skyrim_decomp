// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTArray (in the unit name and comments): CRASHLOGGER_PDB(59818@2026.10.24); the container family these functions handle
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "EhBSTArrayPushRef.h"

struct EhBSTArraySmartDtor {
    // Each Ref_<rva> stands for a different reference-counted class held by one array. Only its
    // destructor slot is declared; its other virtual slots are unknown.
    struct Ref_2d0f10 {
        virtual ~Ref_2d0f10();
        std::uint8_t unk08[0x28];  // 08
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_2d0f10 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_2d0f10();
    };
    struct Ref_4ebbf0 {
        virtual ~Ref_4ebbf0();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_4ebbf0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_4ebbf0();
    };
    struct Ref_557160 {
        virtual ~Ref_557160();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_557160 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_557160();
    };
    struct Ref_78b740 {
        virtual ~Ref_78b740();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_78b740 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_78b740();
    };
    struct Ref_79a210 {
        virtual ~Ref_79a210();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_79a210 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_79a210();
    };
    struct Ref_91b9d0 {
        virtual ~Ref_91b9d0();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_91b9d0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_91b9d0();
    };
    struct Ref_91ba70 {
        virtual ~Ref_91ba70();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_91ba70 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_91ba70();
    };
    struct Ref_981b10 {
        virtual ~Ref_981b10();
        std::uint8_t unk08[0x10];  // 08
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_981b10 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_981b10();
    };
    struct Ref_981bb0 {
        virtual ~Ref_981bb0();
        std::uint8_t unk08[0x18];  // 08
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_981bb0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_981bb0();
    };
    struct Ref_bd7de0 {
        virtual ~Ref_bd7de0();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_bd7de0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_bd7de0();
    };
    struct Ref_eda790 {
        virtual ~Ref_eda790();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_eda790 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_eda790();
    };
    struct Ref_f22de0 {
        virtual ~Ref_f22de0();
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_f22de0 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_f22de0();
    };
    struct Ref_11f7590 {
        virtual ~Ref_11f7590();
        std::uint8_t unk08[0x20];  // 08
        // volatile: the count changes only through interlocked intrinsics; the qualifier on the member is a guess (a plain long would also convert)
        volatile long refCount;
    };
    struct Host_11f7590 {
        EhArrayHeapAlloc alloc;
        EhArrayBase base;
        ~Host_11f7590();
    };
};
