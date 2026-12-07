// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Target_160_u64 {
    std::uint8_t unk00[0x160];
    std::uint64_t val;
};

struct Target_457_u8 {
    std::uint8_t unk00[0x457];
    std::uint8_t val;
};

struct Target_46c_u8 {
    std::uint8_t unk00[0x46c];
    std::uint8_t val;
};

struct Target_45a_u8 {
    std::uint8_t unk00[0x45a];
    std::uint8_t val;
};

struct Target_3b0_u32 {
    std::uint8_t unk00[0x3b0];
    std::uint32_t val;
};

struct Target_471_u8 {
    std::uint8_t unk00[0x471];
    std::uint8_t val;
};

struct Target_390_u32 {
    std::uint8_t unk00[0x390];
    std::uint32_t val;
};

struct Target_462_u8 {
    std::uint8_t unk00[0x462];
    std::uint8_t val;
};

struct Target_348_u64 {
    std::uint8_t unk00[0x348];
    std::uint64_t val;
};

struct Target_452_u8 {
    std::uint8_t unk00[0x452];
    std::uint8_t val;
};

struct Target_461_u8 {
    std::uint8_t unk00[0x461];
    std::uint8_t val;
};

struct Target_45b_u8 {
    std::uint8_t unk00[0x45b];
    std::uint8_t val;
};

struct Target_240_u64 {
    std::uint8_t unk00[0x240];
    std::uint64_t val;
};

struct Target_31b_u8 {
    std::uint8_t unk00[0x31b];
    std::uint8_t val;
};

struct Target_327_u8 {
    std::uint8_t unk00[0x327];
    std::uint8_t val;
};

struct Target_32b_u8 {
    std::uint8_t unk00[0x32b];
    std::uint8_t val;
};

struct Target_2e8_u32 {
    std::uint8_t unk00[0x2e8];
    std::uint32_t val;
};

struct Target_320_u8 {
    std::uint8_t unk00[0x320];
    std::uint8_t val;
};

struct Target_32c_u8 {
    std::uint8_t unk00[0x32c];
    std::uint8_t val;
};

struct Target_32d_u8 {
    std::uint8_t unk00[0x32d];
    std::uint8_t val;
};

struct Target_32e_u8 {
    std::uint8_t unk00[0x32e];
    std::uint8_t val;
};

struct Target_168_u64 {
    std::uint8_t unk00[0x168];
    std::uint64_t val;
};

struct Target_308_u16 {
    std::uint8_t unk00[0x308];
    std::uint16_t val;
};

struct Holder_10_160_u64 {
    std::uint8_t unk00[0x10];
    Target_160_u64* obj;
    void Op526740(std::uint64_t v);
};

struct Holder_10_457_u8 {
    std::uint8_t unk00[0x10];
    Target_457_u8* obj;
    void Op6f22b0(std::uint8_t v);
};

struct Holder_10_46c_u8 {
    std::uint8_t unk00[0x10];
    Target_46c_u8* obj;
    void Op6f22d0(std::uint8_t v);
};

struct Holder_10_45a_u8 {
    std::uint8_t unk00[0x10];
    Target_45a_u8* obj;
    void Op6f71b0(std::uint8_t v);
};

struct Holder_10_3b0_u32 {
    std::uint8_t unk00[0x10];
    Target_3b0_u32* obj;
    void Op6f7220(std::uint32_t v);
};

struct Holder_10_471_u8 {
    std::uint8_t unk00[0x10];
    Target_471_u8* obj;
    void Op6f72a0(std::uint8_t v);
};

struct Holder_10_390_u32 {
    std::uint8_t unk00[0x10];
    Target_390_u32* obj;
    void Op6fd9e0(std::uint32_t v);
};

struct Holder_10_462_u8 {
    std::uint8_t unk00[0x10];
    Target_462_u8* obj;
    void Op6fdd60(std::uint8_t v);
};

struct Holder_10_348_u64 {
    std::uint8_t unk00[0x10];
    Target_348_u64* obj;
    void Op6ff400(std::uint64_t v);
};

struct Holder_10_452_u8 {
    std::uint8_t unk00[0x10];
    Target_452_u8* obj;
    void Op7025e0(std::uint8_t v);
};

struct Holder_10_461_u8 {
    std::uint8_t unk00[0x10];
    Target_461_u8* obj;
    void Op703340(std::uint8_t v);
};

struct Holder_10_45b_u8 {
    std::uint8_t unk00[0x10];
    Target_45b_u8* obj;
    void Op7035c0(std::uint8_t v);
};

struct Holder_8_240_u64 {
    std::uint8_t unk00[0x8];
    Target_240_u64* obj;
    void Op71fe40(std::uint64_t v);
};

struct Holder_8_31b_u8 {
    std::uint8_t unk00[0x8];
    Target_31b_u8* obj;
    void Op720420(std::uint8_t v);
};

struct Holder_8_327_u8 {
    std::uint8_t unk00[0x8];
    Target_327_u8* obj;
    void Op7235a0(std::uint8_t v);
};

struct Holder_8_32b_u8 {
    std::uint8_t unk00[0x8];
    Target_32b_u8* obj;
    void Op7235e0(std::uint8_t v);
};

struct Holder_8_2e8_u32 {
    std::uint8_t unk00[0x8];
    Target_2e8_u32* obj;
    void Op7252e0(std::uint32_t v);
    void Op7253e0(std::uint32_t v);
};

struct Holder_8_320_u8 {
    std::uint8_t unk00[0x8];
    Target_320_u8* obj;
    void Op725b00(std::uint8_t v);
};

struct Holder_8_32c_u8 {
    std::uint8_t unk00[0x8];
    Target_32c_u8* obj;
    void Op725b40(std::uint8_t v);
};

struct Holder_8_32d_u8 {
    std::uint8_t unk00[0x8];
    Target_32d_u8* obj;
    void Op725b80(std::uint8_t v);
};

struct Holder_8_32e_u8 {
    std::uint8_t unk00[0x8];
    Target_32e_u8* obj;
    void Op725bc0(std::uint8_t v);
};

struct Holder_8_168_u64 {
    std::uint8_t unk00[0x8];
    Target_168_u64* obj;
    void Op728e50(std::uint64_t v);
};

struct Holder_8_308_u16 {
    std::uint8_t unk00[0x8];
    Target_308_u16* obj;
    void Op729dd0(std::uint16_t v);
};

struct NullSafeFieldSet {};
