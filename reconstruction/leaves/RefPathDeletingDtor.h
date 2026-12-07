// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// PathRef_8, refCount, PathPtr_8, ptr, p, PathBase_8d8c20_38, unk08, PathDer_888690, sp, unk_tail, Cleanup, PathDer_894490, PathDer_8a4850, PathDer_8c0020, PathDer_8ea5f0, PathDer_8ea7e0, PathDer_8ea9c0, PathDer_8eabf0, PathDer_8eb6a0, PathDer_8eb840, PathDer_8ebb80, PathDer_8ec510, RefPathDeletingDtor, Delete_888690, Delete_894490, Delete_8a4850, Delete_8c0020, Delete_8ea5f0, Delete_8ea7e0, Delete_8ea9c0, Delete_8eabf0, Delete_8eb6a0, Delete_8eb840, Delete_8ebb80, Delete_8ec510: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct PathRef_8 {
    virtual ~PathRef_8();
    volatile long refCount; // volatile: interlocked atomic reference count
};
struct PathPtr_8 {
    PathRef_8* ptr;
    ~PathPtr_8() {
        PathRef_8* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
            delete p;
        }
    }
};

struct PathBase_8d8c20_38 {
    std::uint8_t unk08[0x30];
    virtual ~PathBase_8d8c20_38();
};

struct PathDer_888690 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x28];
    void Cleanup();
    PathDer_888690();
    ~PathDer_888690() override { Cleanup(); }
};

struct PathDer_894490 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x58];
    void Cleanup();
    PathDer_894490();
    ~PathDer_894490() override { Cleanup(); }
};

struct PathDer_8a4850 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x30];
    void Cleanup();
    PathDer_8a4850();
    ~PathDer_8a4850() override { Cleanup(); }
};

struct PathDer_8c0020 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x30];
    void Cleanup();
    PathDer_8c0020();
    ~PathDer_8c0020() override { Cleanup(); }
};

struct PathDer_8ea5f0 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x28];
    void Cleanup();
    PathDer_8ea5f0();
    ~PathDer_8ea5f0() override { Cleanup(); }
};

struct PathDer_8ea7e0 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x28];
    void Cleanup();
    PathDer_8ea7e0();
    ~PathDer_8ea7e0() override { Cleanup(); }
};

struct PathDer_8ea9c0 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x38];
    void Cleanup();
    PathDer_8ea9c0();
    ~PathDer_8ea9c0() override { Cleanup(); }
};

struct PathDer_8eabf0 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x38];
    void Cleanup();
    PathDer_8eabf0();
    ~PathDer_8eabf0() override { Cleanup(); }
};

struct PathDer_8eb6a0 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x28];
    void Cleanup();
    PathDer_8eb6a0();
    ~PathDer_8eb6a0() override { Cleanup(); }
};

struct PathDer_8eb840 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x28];
    void Cleanup();
    PathDer_8eb840();
    ~PathDer_8eb840() override { Cleanup(); }
};

struct PathDer_8ebb80 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x30];
    void Cleanup();
    PathDer_8ebb80();
    ~PathDer_8ebb80() override { Cleanup(); }
};

struct PathDer_8ec510 : PathBase_8d8c20_38 {
    PathPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    void Cleanup();
    PathDer_8ec510();
    ~PathDer_8ec510() override { Cleanup(); }
};

struct RefPathDeletingDtor {
    static void Delete_888690(PathDer_888690* p);
    static void Delete_894490(PathDer_894490* p);
    static void Delete_8a4850(PathDer_8a4850* p);
    static void Delete_8c0020(PathDer_8c0020* p);
    static void Delete_8ea5f0(PathDer_8ea5f0* p);
    static void Delete_8ea7e0(PathDer_8ea7e0* p);
    static void Delete_8ea9c0(PathDer_8ea9c0* p);
    static void Delete_8eabf0(PathDer_8eabf0* p);
    static void Delete_8eb6a0(PathDer_8eb6a0* p);
    static void Delete_8eb840(PathDer_8eb840* p);
    static void Delete_8ebb80(PathDer_8ebb80* p);
    static void Delete_8ec510(PathDer_8ec510* p);
};
