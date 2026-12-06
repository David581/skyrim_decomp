// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// NullSafePtrGet: GUESS(low) STANDIN; stand-in helper shard
// 0x3b7b60 GetHold_30_14_u32::Op3b7b60
// CI hash: 0x3b7b60 ?Op3b7b60@GetHold_30_14_u32@@QEAAIXZ
// 0x6f12b0 GetHold_10_455_u8::Op6f12b0
// CI hash: 0x6f12b0 ?Op6f12b0@GetHold_10_455_u8@@QEAAEXZ
// 0x6f2210 GetHold_10_28_ptr::Op6f2210
// CI hash: 0x6f2210 ?Op6f2210@GetHold_10_28_ptr@@QEAAPEAXXZ
// 0x1091ab0 GetHold_10_28_ptr::Op1091ab0
// CI hash: 0x1091ab0 ?Op1091ab0@GetHold_10_28_ptr@@QEAAPEAXXZ
// 0x6f4030 GetHold_10_218_ptr::Op6f4030
// CI hash: 0x6f4030 ?Op6f4030@GetHold_10_218_ptr@@QEAAPEAXXZ
// 0x6f7280 GetHold_10_471_u8::Op6f7280
// CI hash: 0x6f7280 ?Op6f7280@GetHold_10_471_u8@@QEAAEXZ
// 0x6fd9a0 GetHold_10_390_u32::Op6fd9a0
// CI hash: 0x6fd9a0 ?Op6fd9a0@GetHold_10_390_u32@@QEAAIXZ
// 0x6ff3e0 GetHold_10_348_ptr::Op6ff3e0
// CI hash: 0x6ff3e0 ?Op6ff3e0@GetHold_10_348_ptr@@QEAAPEAXXZ
// 0x702630 GetHold_10_464_u8::Op702630
// CI hash: 0x702630 ?Op702630@GetHold_10_464_u8@@QEAAEXZ
// 0x71fe20 GetHold_8_240_ptr::Op71fe20
// CI hash: 0x71fe20 ?Op71fe20@GetHold_8_240_ptr@@QEAAPEAXXZ
// 0x71fe80 GetHold_8_315_u8::Op71fe80
// CI hash: 0x71fe80 ?Op71fe80@GetHold_8_315_u8@@QEAAEXZ
// 0x724680 GetHold_8_311_u8::Op724680
// CI hash: 0x724680 ?Op724680@GetHold_8_311_u8@@QEAAEXZ
// 0x7252a0 GetHold_8_228_ptr::Op7252a0
// CI hash: 0x7252a0 ?Op7252a0@GetHold_8_228_ptr@@QEAAPEAXXZ
// 0x728e30 GetHold_8_168_ptr::Op728e30
// CI hash: 0x728e30 ?Op728e30@GetHold_8_168_ptr@@QEAAPEAXXZ
// 0x75d370 GetHold_be0_20_ptr::Op75d370
// CI hash: 0x75d370 ?Op75d370@GetHold_be0_20_ptr@@QEAAPEAXXZ
// 0x7f7180 GetHold_28_30_u32::Op7f7180
// CI hash: 0x7f7180 ?Op7f7180@GetHold_28_30_u32@@QEAAIXZ
// 0x1047cc0 GetHold_10_10_ptr::Op1047cc0
// CI hash: 0x1047cc0 ?Op1047cc0@GetHold_10_10_ptr@@QEAAPEAXXZ
// 0x1047ce0 GetHold_10_10_ptr::Op1047ce0
// CI hash: 0x1047ce0 ?Op1047ce0@GetHold_10_10_ptr@@QEAAPEAXXZ
// 0x10931a0 GetHold_10_10_ptr::Op10931a0
// CI hash: 0x10931a0 ?Op10931a0@GetHold_10_10_ptr@@QEAAPEAXXZ
// 0x10931c0 GetHold_10_10_ptr::Op10931c0
// CI hash: 0x10931c0 ?Op10931c0@GetHold_10_10_ptr@@QEAAPEAXXZ
// 0x1066160 GetHold_2b0_18_ptr::Op1066160
// CI hash: 0x1066160 ?Op1066160@GetHold_2b0_18_ptr@@QEAAPEAXXZ
// 0x10661d0 GetHold_2c0_18_ptr::Op10661d0
// CI hash: 0x10661d0 ?Op10661d0@GetHold_2c0_18_ptr@@QEAAPEAXXZ
// 0x1091ad0 GetHold_10_30_ptr::Op1091ad0
// CI hash: 0x1091ad0 ?Op1091ad0@GetHold_10_30_ptr@@QEAAPEAXXZ
// 0x1098710 GetHold_590_10_ptr::Op1098710
// CI hash: 0x1098710 ?Op1098710@GetHold_590_10_ptr@@QEAAPEAXXZ
// 0x1257e30 GetHold_40_18_ptr::Op1257e30
// CI hash: 0x1257e30 ?Op1257e30@GetHold_40_18_ptr@@QEAAPEAXXZ
// 0x1257e50 GetHold_40_20_ptr::Op1257e50
// CI hash: 0x1257e50 ?Op1257e50@GetHold_40_20_ptr@@QEAAPEAXXZ
// 0x142a4b0 GetHold_0_8_u32::Op142a4b0
// CI hash: 0x142a4b0 ?Op142a4b0@GetHold_0_8_u32@@QEAAIXZ
// 0x142b890 GetHold_0_0_ptr::Op142b890
// CI hash: 0x142b890 ?Op142b890@GetHold_0_0_ptr@@QEAAPEAXXZ
// 0x142c2c0 GetHold_0_8_ptr::Op142c2c0
// CI hash: 0x142c2c0 ?Op142c2c0@GetHold_0_8_ptr@@QEAAPEAXXZ
#include "NullSafePtrGet.h"

// Null-guarded load of +0x14 through pointer +0x30.
std::uint32_t GetHold_30_14_u32::Op3b7b60()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x455 through pointer +0x10.
std::uint8_t GetHold_10_455_u8::Op6f12b0()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x28 through pointer +0x10.
void* GetHold_10_28_ptr::Op6f2210()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x28 through pointer +0x10.
void* GetHold_10_28_ptr::Op1091ab0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x218 through pointer +0x10.
void* GetHold_10_218_ptr::Op6f4030()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x471 through pointer +0x10.
std::uint8_t GetHold_10_471_u8::Op6f7280()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x390 through pointer +0x10.
std::uint32_t GetHold_10_390_u32::Op6fd9a0()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x348 through pointer +0x10.
void* GetHold_10_348_ptr::Op6ff3e0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x464 through pointer +0x10.
std::uint8_t GetHold_10_464_u8::Op702630()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x240 through pointer +0x8.
void* GetHold_8_240_ptr::Op71fe20()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x315 through pointer +0x8.
std::uint8_t GetHold_8_315_u8::Op71fe80()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x311 through pointer +0x8.
std::uint8_t GetHold_8_311_u8::Op724680()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x228 through pointer +0x8.
void* GetHold_8_228_ptr::Op7252a0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x168 through pointer +0x8.
void* GetHold_8_168_ptr::Op728e30()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x20 through pointer +0xbe0.
void* GetHold_be0_20_ptr::Op75d370()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x30 through pointer +0x28.
std::uint32_t GetHold_28_30_u32::Op7f7180()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x10 through pointer +0x10.
void* GetHold_10_10_ptr::Op1047cc0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x10 through pointer +0x10.
void* GetHold_10_10_ptr::Op1047ce0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x10 through pointer +0x10.
void* GetHold_10_10_ptr::Op10931a0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x10 through pointer +0x10.
void* GetHold_10_10_ptr::Op10931c0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x18 through pointer +0x2b0.
void* GetHold_2b0_18_ptr::Op1066160()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x18 through pointer +0x2c0.
void* GetHold_2c0_18_ptr::Op10661d0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x30 through pointer +0x10.
void* GetHold_10_30_ptr::Op1091ad0()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x10 through pointer +0x590.
void* GetHold_590_10_ptr::Op1098710()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x18 through pointer +0x40.
void* GetHold_40_18_ptr::Op1257e30()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x20 through pointer +0x40.
void* GetHold_40_20_ptr::Op1257e50()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x8 through pointer +0x0.
std::uint32_t GetHold_0_8_u32::Op142a4b0()
{
    return obj ? obj->val : 0u;
}

// Null-guarded load of +0x0 through pointer +0x0.
void* GetHold_0_0_ptr::Op142b890()
{
    return obj ? obj->val : nullptr;
}

// Null-guarded load of +0x8 through pointer +0x0.
void* GetHold_0_8_ptr::Op142c2c0()
{
    return obj ? obj->val : nullptr;
}

