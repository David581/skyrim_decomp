// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// RefObj_8, DeleteThis, refCount, RefPtr_8, ptr, Base_5bccd0_98, unk08, Base_5bccd0_90, Base_860940_208, Base_860940_1e8, Base_8e4de0_118, Base_8e4de0_138, Base_556240_20, Base_ef82c0_48, Base_f6e600_20, Base_fa1360_30, Derived_5c74a0, sp, unk_tail, Derived_5e6050, Derived_85e090, Derived_8a3d60, Derived_8a5310, Derived_8bf860, Derived_8c0b10, Derived_8d2f90, Derived_8d5d80, Derived_983760, Derived_f765a0, Derived_f8a580, Derived_f97e50, Derived_f98100, Derived_f98990, Derived_faa120, Derived_157cc90, BaseRefPtrDeletingDtor, Delete_5c74a0, Delete_5e6050, Delete_85e090, Delete_8a3d60, Delete_8a5310, Delete_8bf860, Delete_8c0b10, Delete_8d2f90, Delete_8d5d80, Delete_983760, Delete_f765a0, Delete_f8a580, Delete_f97e50, Delete_f98100, Delete_f98990, Delete_faa120, Delete_157cc90: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_8 {
    virtual ~RefObj_8();
    virtual void DeleteThis();
    volatile long refCount; // volatile: interlocked atomic reference count
};
struct RefPtr_8 {
    RefObj_8* ptr;
    ~RefPtr_8() {
        RefObj_8* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
            p->DeleteThis();
        }
    }
};

struct Base_5bccd0_98 {
    std::uint8_t unk08[0x90];
    virtual ~Base_5bccd0_98();
};

struct Base_5bccd0_90 {
    std::uint8_t unk08[0x88];
    virtual ~Base_5bccd0_90();
};

struct Base_860940_208 {
    std::uint8_t unk08[0x200];
    virtual ~Base_860940_208();
};

struct Base_860940_1e8 {
    std::uint8_t unk08[0x1e0];
    virtual ~Base_860940_1e8();
};

struct Base_8e4de0_118 {
    std::uint8_t unk08[0x110];
    virtual ~Base_8e4de0_118();
};

struct Base_8e4de0_138 {
    std::uint8_t unk08[0x130];
    virtual ~Base_8e4de0_138();
};

struct Base_556240_20 {
    std::uint8_t unk08[0x18];
    virtual ~Base_556240_20();
};

struct Base_ef82c0_48 {
    std::uint8_t unk08[0x40];
    virtual ~Base_ef82c0_48();
};

struct Base_f6e600_20 {
    std::uint8_t unk08[0x18];
    virtual ~Base_f6e600_20();
};

struct Base_fa1360_30 {
    std::uint8_t unk08[0x28];
    virtual ~Base_fa1360_30();
};

struct Derived_5c74a0 : Base_5bccd0_98 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_5c74a0();
};

struct Derived_5e6050 : Base_5bccd0_90 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x18];
    Derived_5e6050();
};

struct Derived_85e090 : Base_860940_208 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x18];
    Derived_85e090();
};

struct Derived_8a3d60 : Base_860940_1e8 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_8a3d60();
};

struct Derived_8a5310 : Base_8e4de0_118 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_8a5310();
};

struct Derived_8bf860 : Base_860940_208 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x20];
    Derived_8bf860();
};

struct Derived_8c0b10 : Base_8e4de0_138 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x20];
    Derived_8c0b10();
};

struct Derived_8d2f90 : Base_860940_1e8 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_8d2f90();
};

struct Derived_8d5d80 : Base_8e4de0_118 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_8d5d80();
};

struct Derived_983760 : Base_556240_20 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_983760();
};

struct Derived_f765a0 : Base_f6e600_20 {
    RefPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_f765a0();
};

struct Derived_f8a580 : Base_ef82c0_48 {
    RefPtr_8 sp;
    Derived_f8a580();
};

struct Derived_f97e50 : Base_ef82c0_48 {
    RefPtr_8 sp;
    Derived_f97e50();
};

struct Derived_f98100 : Base_ef82c0_48 {
    RefPtr_8 sp;
    Derived_f98100();
};

struct Derived_f98990 : Base_ef82c0_48 {
    RefPtr_8 sp;
    Derived_f98990();
};

struct Derived_faa120 : Base_fa1360_30 {
    RefPtr_8 sp;
    Derived_faa120();
};

struct Derived_157cc90 : Base_ef82c0_48 {
    RefPtr_8 sp;
    Derived_157cc90();
};

struct BaseRefPtrDeletingDtor {
    static void Delete_5c74a0(Derived_5c74a0* p);
    static void Delete_5e6050(Derived_5e6050* p);
    static void Delete_85e090(Derived_85e090* p);
    static void Delete_8a3d60(Derived_8a3d60* p);
    static void Delete_8a5310(Derived_8a5310* p);
    static void Delete_8bf860(Derived_8bf860* p);
    static void Delete_8c0b10(Derived_8c0b10* p);
    static void Delete_8d2f90(Derived_8d2f90* p);
    static void Delete_8d5d80(Derived_8d5d80* p);
    static void Delete_983760(Derived_983760* p);
    static void Delete_f765a0(Derived_f765a0* p);
    static void Delete_f8a580(Derived_f8a580* p);
    static void Delete_f97e50(Derived_f97e50* p);
    static void Delete_f98100(Derived_f98100* p);
    static void Delete_f98990(Derived_f98990* p);
    static void Delete_faa120(Derived_faa120* p);
    static void Delete_157cc90(Derived_157cc90* p);
};
