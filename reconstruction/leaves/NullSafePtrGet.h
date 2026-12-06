// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTgt_14_u32, GetTgt_455_u8, GetTgt_28_ptr, GetTgt_218_ptr, GetTgt_471_u8, GetTgt_390_u32, GetTgt_348_ptr, GetTgt_464_u8, GetTgt_240_ptr, GetTgt_315_u8, GetTgt_311_u8, GetTgt_228_ptr, GetTgt_168_ptr, GetTgt_20_ptr, GetTgt_30_u32, GetTgt_10_ptr, GetTgt_18_ptr, GetTgt_30_ptr, GetTgt_8_u32, GetTgt_0_ptr, GetTgt_8_ptr, GetHold_30_14_u32, GetHold_10_455_u8, GetHold_10_28_ptr, GetHold_10_218_ptr, GetHold_10_471_u8, GetHold_10_390_u32, GetHold_10_348_ptr, GetHold_10_464_u8, GetHold_8_240_ptr, GetHold_8_315_u8, GetHold_8_311_u8, GetHold_8_228_ptr, GetHold_8_168_ptr, GetHold_be0_20_ptr, GetHold_28_30_u32, GetHold_10_10_ptr, GetHold_2b0_18_ptr, GetHold_2c0_18_ptr, GetHold_10_30_ptr, GetHold_590_10_ptr, GetHold_40_18_ptr, GetHold_40_20_ptr, GetHold_0_8_u32, GetHold_0_0_ptr, GetHold_0_8_ptr, NullSafePtrGet: GUESS(low) STANDIN; partial stand-in helper layouts
// Op3b7b60, Op6f12b0, Op6f2210, Op1091ab0, Op6f4030, Op6f7280, Op6fd9a0, Op6ff3e0, Op702630, Op71fe20, Op71fe80, Op724680, Op7252a0, Op728e30, Op75d370, Op7f7180, Op1047cc0, Op1047ce0, Op10931a0, Op10931c0, Op1066160, Op10661d0, Op1091ad0, Op1098710, Op1257e30, Op1257e50, Op142a4b0, Op142b890, Op142c2c0: GUESS(low) STANDIN; stand-in external declarations and helpers
#pragma once
#include <cstddef>
#include <cstdint>

struct GetTgt_14_u32 {
    std::uint8_t unk00[0x14];
    std::uint32_t val;
};

struct GetTgt_455_u8 {
    std::uint8_t unk00[0x455];
    std::uint8_t val;
};

struct GetTgt_28_ptr {
    std::uint8_t unk00[0x28];
    void* val;
};

struct GetTgt_218_ptr {
    std::uint8_t unk00[0x218];
    void* val;
};

struct GetTgt_471_u8 {
    std::uint8_t unk00[0x471];
    std::uint8_t val;
};

struct GetTgt_390_u32 {
    std::uint8_t unk00[0x390];
    std::uint32_t val;
};

struct GetTgt_348_ptr {
    std::uint8_t unk00[0x348];
    void* val;
};

struct GetTgt_464_u8 {
    std::uint8_t unk00[0x464];
    std::uint8_t val;
};

struct GetTgt_240_ptr {
    std::uint8_t unk00[0x240];
    void* val;
};

struct GetTgt_315_u8 {
    std::uint8_t unk00[0x315];
    std::uint8_t val;
};

struct GetTgt_311_u8 {
    std::uint8_t unk00[0x311];
    std::uint8_t val;
};

struct GetTgt_228_ptr {
    std::uint8_t unk00[0x228];
    void* val;
};

struct GetTgt_168_ptr {
    std::uint8_t unk00[0x168];
    void* val;
};

struct GetTgt_20_ptr {
    std::uint8_t unk00[0x20];
    void* val;
};

struct GetTgt_30_u32 {
    std::uint8_t unk00[0x30];
    std::uint32_t val;
};

struct GetTgt_10_ptr {
    std::uint8_t unk00[0x10];
    void* val;
};

struct GetTgt_18_ptr {
    std::uint8_t unk00[0x18];
    void* val;
};

struct GetTgt_30_ptr {
    std::uint8_t unk00[0x30];
    void* val;
};

struct GetTgt_8_u32 {
    std::uint8_t unk00[0x8];
    std::uint32_t val;
};

struct GetTgt_0_ptr {
    void* val;
};

struct GetTgt_8_ptr {
    std::uint8_t unk00[0x8];
    void* val;
};

struct GetHold_30_14_u32 {
    std::uint8_t unk00[0x30];
    GetTgt_14_u32* obj;
    std::uint32_t Op3b7b60();
};

struct GetHold_10_455_u8 {
    std::uint8_t unk00[0x10];
    GetTgt_455_u8* obj;
    std::uint8_t Op6f12b0();
};

struct GetHold_10_28_ptr {
    std::uint8_t unk00[0x10];
    GetTgt_28_ptr* obj;
    void* Op6f2210();
    void* Op1091ab0();
};

struct GetHold_10_218_ptr {
    std::uint8_t unk00[0x10];
    GetTgt_218_ptr* obj;
    void* Op6f4030();
};

struct GetHold_10_471_u8 {
    std::uint8_t unk00[0x10];
    GetTgt_471_u8* obj;
    std::uint8_t Op6f7280();
};

struct GetHold_10_390_u32 {
    std::uint8_t unk00[0x10];
    GetTgt_390_u32* obj;
    std::uint32_t Op6fd9a0();
};

struct GetHold_10_348_ptr {
    std::uint8_t unk00[0x10];
    GetTgt_348_ptr* obj;
    void* Op6ff3e0();
};

struct GetHold_10_464_u8 {
    std::uint8_t unk00[0x10];
    GetTgt_464_u8* obj;
    std::uint8_t Op702630();
};

struct GetHold_8_240_ptr {
    std::uint8_t unk00[0x8];
    GetTgt_240_ptr* obj;
    void* Op71fe20();
};

struct GetHold_8_315_u8 {
    std::uint8_t unk00[0x8];
    GetTgt_315_u8* obj;
    std::uint8_t Op71fe80();
};

struct GetHold_8_311_u8 {
    std::uint8_t unk00[0x8];
    GetTgt_311_u8* obj;
    std::uint8_t Op724680();
};

struct GetHold_8_228_ptr {
    std::uint8_t unk00[0x8];
    GetTgt_228_ptr* obj;
    void* Op7252a0();
};

struct GetHold_8_168_ptr {
    std::uint8_t unk00[0x8];
    GetTgt_168_ptr* obj;
    void* Op728e30();
};

struct GetHold_be0_20_ptr {
    std::uint8_t unk00[0xbe0];
    GetTgt_20_ptr* obj;
    void* Op75d370();
};

struct GetHold_28_30_u32 {
    std::uint8_t unk00[0x28];
    GetTgt_30_u32* obj;
    std::uint32_t Op7f7180();
};

struct GetHold_10_10_ptr {
    std::uint8_t unk00[0x10];
    GetTgt_10_ptr* obj;
    void* Op1047cc0();
    void* Op1047ce0();
    void* Op10931a0();
    void* Op10931c0();
};

struct GetHold_2b0_18_ptr {
    std::uint8_t unk00[0x2b0];
    GetTgt_18_ptr* obj;
    void* Op1066160();
};

struct GetHold_2c0_18_ptr {
    std::uint8_t unk00[0x2c0];
    GetTgt_18_ptr* obj;
    void* Op10661d0();
};

struct GetHold_10_30_ptr {
    std::uint8_t unk00[0x10];
    GetTgt_30_ptr* obj;
    void* Op1091ad0();
};

struct GetHold_590_10_ptr {
    std::uint8_t unk00[0x590];
    GetTgt_10_ptr* obj;
    void* Op1098710();
};

struct GetHold_40_18_ptr {
    std::uint8_t unk00[0x40];
    GetTgt_18_ptr* obj;
    void* Op1257e30();
};

struct GetHold_40_20_ptr {
    std::uint8_t unk00[0x40];
    GetTgt_20_ptr* obj;
    void* Op1257e50();
};

struct GetHold_0_8_u32 {
    GetTgt_8_u32* obj;
    std::uint32_t Op142a4b0();
};

struct GetHold_0_0_ptr {
    GetTgt_0_ptr* obj;
    void* Op142b890();
};

struct GetHold_0_8_ptr {
    GetTgt_8_ptr* obj;
    void* Op142c2c0();
};

struct NullSafePtrGet {};
