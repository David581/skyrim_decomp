// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Mem_4f3660 {
    ~Mem_4f3660();
};

struct Base_4e3290_100 {
    std::uint8_t unk08[0xf8];
    virtual ~Base_4e3290_100();
};

struct Mem_4f6700 {
    ~Mem_4f6700();
};

struct Base_4e3290_138 {
    std::uint8_t unk08[0x130];
    virtual ~Base_4e3290_138();
};

struct Mem_eb1100 {
    ~Mem_eb1100();
};

struct Base_bdc810_20 {
    std::uint8_t unk08[0x18];
    virtual ~Base_bdc810_20();
};

struct Base_810230_8 {
    virtual ~Base_810230_8();
};

struct Mem_860a70 {
    ~Mem_860a70();
};

struct Base_8decc0_50 {
    std::uint8_t unk08[0x48];
    virtual ~Base_8decc0_50();
};

struct Mem_8ce880 {
    ~Mem_8ce880();
};

struct Base_860940_1e8 {
    std::uint8_t unk08[0x1e0];
    virtual ~Base_860940_1e8();
};

struct Mem_8ce7d0 {
    ~Mem_8ce7d0();
};

struct Base_8e4de0_118 {
    std::uint8_t unk08[0x110];
    virtual ~Base_8e4de0_118();
};

struct Base_1496d90_8 {
    virtual ~Base_1496d90_8();
};

struct Base_1496cd0_10 {
    std::uint8_t unk08[0x8];
    virtual ~Base_1496cd0_10();
};

struct Base_1496cd0_8 {
    virtual ~Base_1496cd0_8();
};

struct DelBase_5519f0 : Base_bdc810_20 {
    Mem_eb1100 m;
    std::uint8_t unk_21[0x7];
    DelBase_5519f0();
};

struct DelBase_83ba30 : Base_810230_8 {
    Mem_eb1100 m;
    std::uint8_t unk_9[0x7];
    DelBase_83ba30();
};

struct DelBase_855860 : Base_810230_8 {
    Mem_eb1100 m;
    std::uint8_t unk_9[0x7];
    DelBase_855860();
};

struct DelBase_88f3c0 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_88f3c0();
};

struct DelBase_8948e0 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_8948e0();
};

struct DelBase_89ea90 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_89ea90();
};

struct DelBase_89ebb0 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_89ebb0();
};

struct DelBase_89ece0 : Base_810230_8 {
    Mem_eb1100 m;
    std::uint8_t unk_9[0x7];
    DelBase_89ece0();
};

struct DelBase_8bd490 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_8bd490();
};

struct DelBase_8c6610 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_8c6610();
};

struct DelBase_8c6760 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_8c6760();
};

struct DelBase_8cad50 : Base_860940_1e8 {
    Mem_8ce880 m;
    std::uint8_t unk_1e9[0x47];
    DelBase_8cad50();
};

struct DelBase_8cba50 : Base_860940_1e8 {
    Mem_8ce7d0 m;
    std::uint8_t unk_1e9[0x57];
    DelBase_8cba50();
};

struct DelBase_8cce30 : Base_8e4de0_118 {
    Mem_8ce880 m;
    std::uint8_t unk_119[0x3f];
    DelBase_8cce30();
};

struct DelBase_8cd5f0 : Base_8e4de0_118 {
    Mem_8ce7d0 m;
    std::uint8_t unk_119[0x4f];
    DelBase_8cd5f0();
};

struct DelBase_8d52f0 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_8d52f0();
};

struct DelBase_8e7590 : Base_8decc0_50 {
    Mem_860a70 m;
    std::uint8_t unk_51[0x87];
    DelBase_8e7590();
};

struct DelBase_8f2d40 : Base_810230_8 {
    Mem_eb1100 m;
    std::uint8_t unk_9[0x7];
    DelBase_8f2d40();
};

struct DelBase_9c0c00 : Base_1496d90_8 {
    Mem_eb1100 m;
    std::uint8_t unk_9[0xf];
    DelBase_9c0c00();
};

struct DelBase_9f04e0 : Base_1496cd0_10 {
    Mem_eb1100 m;
    std::uint8_t unk_11[0xf];
    DelBase_9f04e0();
};

struct DelBase_9f0e90 : Base_1496cd0_8 {
    Mem_eb1100 m;
    std::uint8_t unk_9[0x17];
    DelBase_9f0e90();
};

struct BaseMemberDeletingDtor {};
