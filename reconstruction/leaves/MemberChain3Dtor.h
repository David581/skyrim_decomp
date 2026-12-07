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
#include "MemberChain2Dtor.h"

struct Mem_19aa30 {
    ~Mem_19aa30();
};

struct Mem_144690 {
    ~Mem_144690();
};

struct Mem_5fbfe0 {
    ~Mem_5fbfe0();
};

struct Mem_1275170 {
    ~Mem_1275170();
};

struct Mem_585690 {
    ~Mem_585690();
};

struct Mem_125d0f0 {
    ~Mem_125d0f0();
};

struct Mem_5fbf40 {
    ~Mem_5fbf40();
};

struct Mem_575690 {
    ~Mem_575690();
};

struct Mem_1c6510 {
    ~Mem_1c6510();
};

struct Mem_125ad10 {
    ~Mem_125ad10();
};

struct Mem_62bbc0 {
    ~Mem_62bbc0();
};

struct Base_62bbc0_18 {
    std::uint8_t unk00[0x18];
    ~Base_62bbc0_18();
};

struct Chain_19a8a0 : Base_fc79a0_38 {
    Mem_ecd3f0 m2;
    std::uint8_t unk_39[0x1f];
    Mem_19aa30 m1;
    ~Chain_19a8a0();
};

struct Chain_2fe1c0 : Base_eb1100_10 {
    Mem_eb1100 m2;
    std::uint8_t unk_11[0x7];
    Mem_eb1100 m1;
    ~Chain_2fe1c0();
};

struct Chain_596510 {
    std::uint8_t unk00[0x28];
    Mem_10d6a0 m3;
    std::uint8_t unk_29[0xf];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_144690 m1;
    ~Chain_596510();
};

struct Chain_5f2df0 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m3;
    std::uint8_t unk_9[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_29[0xf];
    Mem_10d6a0 m1;
    ~Chain_5f2df0();
};

struct Chain_5fd9c0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_5fbfe0 m1;
    ~Chain_5fd9c0();
};

struct Chain_5fd9f0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_1275170 m1;
    ~Chain_5fd9f0();
};

struct Chain_5fda20 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_585690 m1;
    ~Chain_5fda20();
};

struct Chain_5fda50 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_125d0f0 m1;
    ~Chain_5fda50();
};

struct Chain_5fda80 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_5fbf40 m1;
    ~Chain_5fda80();
};

struct Chain_5fdb40 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_575690 m1;
    ~Chain_5fdb40();
};

struct Chain_5fdb70 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_585690 m1;
    ~Chain_5fdb70();
};

struct Chain_5fdba0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_125d0f0 m1;
    ~Chain_5fdba0();
};

struct Chain_5fdbf0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_1c6510 m1;
    ~Chain_5fdbf0();
};

struct Chain_5fdc20 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_144690 m1;
    ~Chain_5fdc20();
};

struct Chain_5fdc50 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_10d6a0 m1;
    ~Chain_5fdc50();
};

struct Chain_60ae00 : Base_eb1100_8 {
    Mem_eb1100 m2;
    std::uint8_t unk_9[0x7];
    Mem_125ad10 m1;
    ~Chain_60ae00();
};

struct Chain_62c3c0 : Base_62bbc0_18 {
    Mem_62bbc0 m2;
    std::uint8_t unk_19[0x17];
    Mem_1c6510 m1;
    ~Chain_62c3c0();
};

struct Chain_9c0190 : ChainBase_1496d90_8 {
    Mem_eb1100 m2;
    std::uint8_t unk_9[0x7];
    Mem_383b70 m1;
    ~Chain_9c0190();
};

struct Chain_1259790 {
    std::uint8_t unk00[0x8];
    Mem_144690 m3;
    std::uint8_t unk_9[0x17];
    Mem_144690 m2;
    std::uint8_t unk_21[0x17];
    Mem_144690 m1;
    ~Chain_1259790();
};

struct MemberChain3Dtor {};
