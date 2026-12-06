// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x526740 Holder_10_160_u64::Op526740
// CI hash: 0x526740 ?Op526740@Holder_10_160_u64@@QEAAX_K@Z
// 0x6f22b0 Holder_10_457_u8::Op6f22b0
// CI hash: 0x6f22b0 ?Op6f22b0@Holder_10_457_u8@@QEAAXE@Z
// 0x6f22d0 Holder_10_46c_u8::Op6f22d0
// CI hash: 0x6f22d0 ?Op6f22d0@Holder_10_46c_u8@@QEAAXE@Z
// 0x6f71b0 Holder_10_45a_u8::Op6f71b0
// CI hash: 0x6f71b0 ?Op6f71b0@Holder_10_45a_u8@@QEAAXE@Z
// 0x6f7220 Holder_10_3b0_u32::Op6f7220
// CI hash: 0x6f7220 ?Op6f7220@Holder_10_3b0_u32@@QEAAXI@Z
// 0x6f72a0 Holder_10_471_u8::Op6f72a0
// CI hash: 0x6f72a0 ?Op6f72a0@Holder_10_471_u8@@QEAAXE@Z
// 0x6fd9e0 Holder_10_390_u32::Op6fd9e0
// CI hash: 0x6fd9e0 ?Op6fd9e0@Holder_10_390_u32@@QEAAXI@Z
// 0x6fdd60 Holder_10_462_u8::Op6fdd60
// CI hash: 0x6fdd60 ?Op6fdd60@Holder_10_462_u8@@QEAAXE@Z
// 0x6ff400 Holder_10_348_u64::Op6ff400
// CI hash: 0x6ff400 ?Op6ff400@Holder_10_348_u64@@QEAAX_K@Z
// 0x7025e0 Holder_10_452_u8::Op7025e0
// CI hash: 0x7025e0 ?Op7025e0@Holder_10_452_u8@@QEAAXE@Z
// 0x703340 Holder_10_461_u8::Op703340
// CI hash: 0x703340 ?Op703340@Holder_10_461_u8@@QEAAXE@Z
// 0x7035c0 Holder_10_45b_u8::Op7035c0
// CI hash: 0x7035c0 ?Op7035c0@Holder_10_45b_u8@@QEAAXE@Z
// 0x71fe40 Holder_8_240_u64::Op71fe40
// CI hash: 0x71fe40 ?Op71fe40@Holder_8_240_u64@@QEAAX_K@Z
// 0x720420 Holder_8_31b_u8::Op720420
// CI hash: 0x720420 ?Op720420@Holder_8_31b_u8@@QEAAXE@Z
// 0x7235a0 Holder_8_327_u8::Op7235a0
// CI hash: 0x7235a0 ?Op7235a0@Holder_8_327_u8@@QEAAXE@Z
// 0x7235e0 Holder_8_32b_u8::Op7235e0
// CI hash: 0x7235e0 ?Op7235e0@Holder_8_32b_u8@@QEAAXE@Z
// 0x7252e0 Holder_8_2e8_u32::Op7252e0
// CI hash: 0x7252e0 ?Op7252e0@Holder_8_2e8_u32@@QEAAXI@Z
// 0x7253e0 Holder_8_2e8_u32::Op7253e0
// CI hash: 0x7253e0 ?Op7253e0@Holder_8_2e8_u32@@QEAAXI@Z
// 0x725b00 Holder_8_320_u8::Op725b00
// CI hash: 0x725b00 ?Op725b00@Holder_8_320_u8@@QEAAXE@Z
// 0x725b40 Holder_8_32c_u8::Op725b40
// CI hash: 0x725b40 ?Op725b40@Holder_8_32c_u8@@QEAAXE@Z
// 0x725b80 Holder_8_32d_u8::Op725b80
// CI hash: 0x725b80 ?Op725b80@Holder_8_32d_u8@@QEAAXE@Z
// 0x725bc0 Holder_8_32e_u8::Op725bc0
// CI hash: 0x725bc0 ?Op725bc0@Holder_8_32e_u8@@QEAAXE@Z
// 0x728e50 Holder_8_168_u64::Op728e50
// CI hash: 0x728e50 ?Op728e50@Holder_8_168_u64@@QEAAX_K@Z
// 0x729dd0 Holder_8_308_u16::Op729dd0
// CI hash: 0x729dd0 ?Op729dd0@Holder_8_308_u16@@QEAAXG@Z
#include "NullSafeFieldSet.h"

// Null-guarded store to +0x160 through pointer +0x10.
void Holder_10_160_u64::Op526740(std::uint64_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x457 through pointer +0x10.
void Holder_10_457_u8::Op6f22b0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x46c through pointer +0x10.
void Holder_10_46c_u8::Op6f22d0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x45a through pointer +0x10.
void Holder_10_45a_u8::Op6f71b0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x3b0 through pointer +0x10.
void Holder_10_3b0_u32::Op6f7220(std::uint32_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x471 through pointer +0x10.
void Holder_10_471_u8::Op6f72a0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x390 through pointer +0x10.
void Holder_10_390_u32::Op6fd9e0(std::uint32_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x462 through pointer +0x10.
void Holder_10_462_u8::Op6fdd60(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x348 through pointer +0x10.
void Holder_10_348_u64::Op6ff400(std::uint64_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x452 through pointer +0x10.
void Holder_10_452_u8::Op7025e0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x461 through pointer +0x10.
void Holder_10_461_u8::Op703340(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x45b through pointer +0x10.
void Holder_10_45b_u8::Op7035c0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x240 through pointer +0x8.
void Holder_8_240_u64::Op71fe40(std::uint64_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x31b through pointer +0x8.
void Holder_8_31b_u8::Op720420(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x327 through pointer +0x8.
void Holder_8_327_u8::Op7235a0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x32b through pointer +0x8.
void Holder_8_32b_u8::Op7235e0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x2e8 through pointer +0x8.
void Holder_8_2e8_u32::Op7252e0(std::uint32_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x2e8 through pointer +0x8.
void Holder_8_2e8_u32::Op7253e0(std::uint32_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x320 through pointer +0x8.
void Holder_8_320_u8::Op725b00(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x32c through pointer +0x8.
void Holder_8_32c_u8::Op725b40(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x32d through pointer +0x8.
void Holder_8_32d_u8::Op725b80(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x32e through pointer +0x8.
void Holder_8_32e_u8::Op725bc0(std::uint8_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x168 through pointer +0x8.
void Holder_8_168_u64::Op728e50(std::uint64_t v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded store to +0x308 through pointer +0x8.
void Holder_8_308_u16::Op729dd0(std::uint16_t v)
{
    if (obj) {
        obj->val = v;
    }
}

