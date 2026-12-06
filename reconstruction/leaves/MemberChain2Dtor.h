// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include "BaseMemberDeletingDtor.h"

struct Mem_ecd3f0 {
    ~Mem_ecd3f0();
};

struct Base_fc79a0_38 {
    std::uint8_t unk00[0x38];
    ~Base_fc79a0_38();
};

struct Base_1496d90_18 {
    std::uint8_t unk00[0x18];
    ~Base_1496d90_18();
};

struct Mem_4e6b80 {
    ~Mem_4e6b80();
};

struct Mem_4a6810 {
    ~Mem_4a6810();
};

struct Mem_10d6a0 {
    ~Mem_10d6a0();
};

struct Base_10d6a0_18 {
    std::uint8_t unk00[0x18];
    ~Base_10d6a0_18();
};

struct Base_125ad10_30 {
    std::uint8_t unk00[0x30];
    ~Base_125ad10_30();
};

struct Mem_ce7b10 {
    ~Mem_ce7b10();
};

struct Base_125ad10_28 {
    std::uint8_t unk00[0x28];
    ~Base_125ad10_28();
};

struct Mem_293b10 {
    ~Mem_293b10();
};

struct Base_eb1100_38 {
    std::uint8_t unk00[0x38];
    ~Base_eb1100_38();
};

struct Mem_981bb0 {
    ~Mem_981bb0();
};

struct Mem_446b20 {
    ~Mem_446b20();
};

struct Mem_e34760 {
    ~Mem_e34760();
};

struct Base_d125c0_68 {
    std::uint8_t unk00[0x68];
    ~Base_d125c0_68();
};

struct Mem_c03c00 {
    ~Mem_c03c00();
};

struct Mem_ab3670 {
    ~Mem_ab3670();
};

struct Mem_13d2cf0 {
    ~Mem_13d2cf0();
};

struct Base_12f9f40_448 {
    std::uint8_t unk00[0x448];
    ~Base_12f9f40_448();
};

struct Mem_383dd0 {
    ~Mem_383dd0();
};

struct Base_eb1100_8 {
    std::uint8_t unk00[0x8];
    ~Base_eb1100_8();
};

struct Mem_14c7680 {
    ~Mem_14c7680();
};

struct Mem_1499650 {
    ~Mem_1499650();
};

struct Mem_383b70 {
    ~Mem_383b70();
};

struct Base_eb1100_10 {
    std::uint8_t unk00[0x10];
    ~Base_eb1100_10();
};

struct Mem_14dc490 {
    ~Mem_14dc490();
};

struct Base_14a33f0_18 {
    std::uint8_t unk00[0x18];
    ~Base_14a33f0_18();
};

struct Chain_152060 : Base_fc79a0_38 {
    Mem_ecd3f0 m1;
    ~Chain_152060();
};

struct Chain_340520 : Base_1496d90_18 {
    Mem_eb1100 m1;
    ~Chain_340520();
};

struct Chain_3e2a50 {
    std::uint8_t unk00[0x8];
    Mem_4a6810 m2;
    std::uint8_t unk_9[0xf];
    Mem_4e6b80 m1;
    ~Chain_3e2a50();
};

// ChainBase_1496cd0_10, ChainBase_1496d90_8: GUESS(low) STANDIN; the bases whose destructors are the
// callees at 0x1496cd0 and 0x1496d90, as the chain destructors see them (no vtable is reset before they run), kept apart from the
// polymorphic views in BaseMemberDeletingDtor.h for the same reason as ChainBase_bdc810_20 below.
struct ChainBase_1496cd0_10 {
    std::uint8_t unk00[0x10];  // 00
    ~ChainBase_1496cd0_10();
};

struct ChainBase_1496d90_8 {
    std::uint8_t unk00[0x8];  // 00
    ~ChainBase_1496d90_8();
};

// ChainBase_bdc810_20: GUESS(low) STANDIN; the base whose destructor is the callee at 0xbdc810, as 0x5516c0 sees it:
// no vtable is reset before that destructor runs here, so this view has none, while BaseMemberDeletingDtor.h needs the same
// callee's class with one (0x5519f0). The two views stay separate until the class itself is identified.
struct ChainBase_bdc810_20 {
    std::uint8_t unk00[0x20];  // 00
    ~ChainBase_bdc810_20();
};

struct Chain_5516c0 : ChainBase_bdc810_20 {
    Mem_eb1100 m1;
    ~Chain_5516c0();
};

struct Chain_59af20 : Base_10d6a0_18 {
    Mem_10d6a0 m1;
    ~Chain_59af20();
};

struct Chain_5ad3e0 : Base_125ad10_30 {
    Mem_10d6a0 m1;
    ~Chain_5ad3e0();
};

struct Chain_5f2cb0 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m2;
    std::uint8_t unk_9[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5f2cb0();
};

struct Chain_5f2d40 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m2;
    std::uint8_t unk_9[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5f2d40();
};

struct Chain_5f38b0 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m2;
    std::uint8_t unk_9[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5f38b0();
};

struct Chain_5fc880 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m2;
    std::uint8_t unk_9[0x17];
    Mem_10d6a0 m1;
    ~Chain_5fc880();
};

struct Chain_5fdb20 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m2;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5fdb20();
};

struct Chain_5fdbd0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m2;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5fdbd0();
};

struct Chain_614b40 {
    std::uint8_t unk00[0x8];
    Mem_293b10 m2;
    std::uint8_t unk_9[0x2f];
    Mem_293b10 m1;
    ~Chain_614b40();
};

struct Chain_660990 : Base_eb1100_38 {
    Mem_eb1100 m1;
    ~Chain_660990();
};

struct Chain_981e80 {
    std::uint8_t unk00[0x8];
    Mem_446b20 m2;
    std::uint8_t unk_9[0x27];
    Mem_981bb0 m1;
    ~Chain_981e80();
};

struct Chain_9ece70 : ChainBase_1496cd0_10 {
    Mem_eb1100 m1;
    ~Chain_9ece70();
};

struct Chain_e55d10 : Base_d125c0_68 {
    Mem_e34760 m1;
    ~Chain_e55d10();
};

struct Chain_10e5470 {
    std::uint8_t unk00[0x8];
    Mem_ab3670 m2;
    std::uint8_t unk_9[0x1f];
    Mem_c03c00 m1;
    ~Chain_10e5470();
};

struct Chain_13e3fc0 : Base_12f9f40_448 {
    Mem_13d2cf0 m1;
    ~Chain_13e3fc0();
};

struct Chain_14c78e0 {
    std::uint8_t unk00[0x18];
    Mem_1499650 m2;
    std::uint8_t unk_19[0x27];
    Mem_14c7680 m1;
    ~Chain_14c78e0();
};

struct Chain_14c7930 : Base_eb1100_10 {
    Mem_383b70 m1;
    ~Chain_14c7930();
};

struct Chain_14dc690 : Base_14a33f0_18 {
    Mem_14dc490 m1;
    ~Chain_14dc690();
};

struct MemberChain2Dtor {};
