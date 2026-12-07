// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Ref_8, refCount, SmartPtr_8, ptr, p, Base_9b2650_20, unk08, Base_9b2650_18, Base_9b2650_28, Base_9b2650_38, Derived_a09030, sp, Derived_a09200, Derived_a093c0, Derived_a32160, Derived_a33630, Derived_a35ee0, Derived_a4fa30, Derived_a4fc00, Derived_a4fdd0, Derived_a4ffa0, Derived_a50160, Derived_a50330, Derived_a50510, Derived_a506e0, Derived_a508a0, Derived_a50a60, Derived_a50c30, Derived_a50e00, Derived_a50fc0, unk_tail, Derived_a51190, Derived_a51360, Derived_a51630, Derived_a51950, Derived_a51bf0, BaseSmartPtrDeletingDtor, Delete_a09030, Delete_a09200, Delete_a093c0, Delete_a32160, Delete_a33630, Delete_a35ee0, Delete_a4fa30, Delete_a4fc00, Delete_a4fdd0, Delete_a4ffa0, Delete_a50160, Delete_a50330, Delete_a50510, Delete_a506e0, Delete_a508a0, Delete_a50a60, Delete_a50c30, Delete_a50e00, Delete_a50fc0, Delete_a51190, Delete_a51360, Delete_a51630, Delete_a51950, Delete_a51bf0: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Ref_8 {
    virtual ~Ref_8() noexcept;
    volatile long refCount; // volatile: interlocked atomic reference count
};
struct SmartPtr_8 {
    Ref_8* ptr;
    ~SmartPtr_8() noexcept {
        Ref_8* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
            delete p;
        }
    }
};

struct Base_9b2650_20 {
    std::uint8_t unk08[0x18];
    virtual ~Base_9b2650_20() noexcept;
};

struct Base_9b2650_18 {
    std::uint8_t unk08[0x10];
    virtual ~Base_9b2650_18() noexcept;
};

struct Base_9b2650_28 {
    std::uint8_t unk08[0x20];
    virtual ~Base_9b2650_28() noexcept;
};

struct Base_9b2650_38 {
    std::uint8_t unk08[0x30];
    virtual ~Base_9b2650_38() noexcept;
};

struct Derived_a09030 : Base_9b2650_20 {
    SmartPtr_8 sp;
    Derived_a09030();
};

struct Derived_a09200 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a09200();
};

struct Derived_a093c0 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a093c0();
};

struct Derived_a32160 : Base_9b2650_20 {
    SmartPtr_8 sp;
    Derived_a32160();
};

struct Derived_a33630 : Base_9b2650_28 {
    SmartPtr_8 sp;
    Derived_a33630();
};

struct Derived_a35ee0 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a35ee0();
};

struct Derived_a4fa30 : Base_9b2650_20 {
    SmartPtr_8 sp;
    Derived_a4fa30();
};

struct Derived_a4fc00 : Base_9b2650_28 {
    SmartPtr_8 sp;
    Derived_a4fc00();
};

struct Derived_a4fdd0 : Base_9b2650_38 {
    SmartPtr_8 sp;
    Derived_a4fdd0();
};

struct Derived_a4ffa0 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a4ffa0();
};

struct Derived_a50160 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a50160();
};

struct Derived_a50330 : Base_9b2650_20 {
    SmartPtr_8 sp;
    Derived_a50330();
};

struct Derived_a50510 : Base_9b2650_20 {
    SmartPtr_8 sp;
    Derived_a50510();
};

struct Derived_a506e0 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a506e0();
};

struct Derived_a508a0 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a508a0();
};

struct Derived_a50a60 : Base_9b2650_20 {
    SmartPtr_8 sp;
    Derived_a50a60();
};

struct Derived_a50c30 : Base_9b2650_20 {
    SmartPtr_8 sp;
    Derived_a50c30();
};

struct Derived_a50e00 : Base_9b2650_20 {
    SmartPtr_8 sp;
    Derived_a50e00();
};

struct Derived_a50fc0 : Base_9b2650_18 {
    SmartPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_a50fc0();
};

struct Derived_a51190 : Base_9b2650_28 {
    SmartPtr_8 sp;
    Derived_a51190();
};

struct Derived_a51360 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a51360();
};

struct Derived_a51630 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a51630();
};

struct Derived_a51950 : Base_9b2650_18 {
    SmartPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_a51950();
};

struct Derived_a51bf0 : Base_9b2650_18 {
    SmartPtr_8 sp;
    Derived_a51bf0();
};

struct BaseSmartPtrDeletingDtor {
    static void Delete_a09030(Derived_a09030* p);
    static void Delete_a09200(Derived_a09200* p);
    static void Delete_a093c0(Derived_a093c0* p);
    static void Delete_a32160(Derived_a32160* p);
    static void Delete_a33630(Derived_a33630* p);
    static void Delete_a35ee0(Derived_a35ee0* p);
    static void Delete_a4fa30(Derived_a4fa30* p);
    static void Delete_a4fc00(Derived_a4fc00* p);
    static void Delete_a4fdd0(Derived_a4fdd0* p);
    static void Delete_a4ffa0(Derived_a4ffa0* p);
    static void Delete_a50160(Derived_a50160* p);
    static void Delete_a50330(Derived_a50330* p);
    static void Delete_a50510(Derived_a50510* p);
    static void Delete_a506e0(Derived_a506e0* p);
    static void Delete_a508a0(Derived_a508a0* p);
    static void Delete_a50a60(Derived_a50a60* p);
    static void Delete_a50c30(Derived_a50c30* p);
    static void Delete_a50e00(Derived_a50e00* p);
    static void Delete_a50fc0(Derived_a50fc0* p);
    static void Delete_a51190(Derived_a51190* p);
    static void Delete_a51360(Derived_a51360* p);
    static void Delete_a51630(Derived_a51630* p);
    static void Delete_a51950(Derived_a51950* p);
    static void Delete_a51bf0(Derived_a51bf0* p);
};
