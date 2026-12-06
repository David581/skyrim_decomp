// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x6f35f0 FltHold_10_340_f32::Op6f35f0
// CI hash: 0x6f35f0 ?Op6f35f0@FltHold_10_340_f32@@QEAAXM@Z
// 0x6f44a0 FltHold_10_210_f32::Op6f44a0
// CI hash: 0x6f44a0 ?Op6f44a0@FltHold_10_210_f32@@QEAAXM@Z
// 0x6f4540 FltHold_10_160_f32::Op6f4540
// CI hash: 0x6f4540 ?Op6f4540@FltHold_10_160_f32@@QEAAXM@Z
// 0x6f4580 FltHold_10_dc_f32::Op6f4580
// CI hash: 0x6f4580 ?Op6f4580@FltHold_10_dc_f32@@QEAAXM@Z
// 0x6f7080 FltHold_10_32c_f32::Op6f7080
// CI hash: 0x6f7080 ?Op6f7080@FltHold_10_32c_f32@@QEAAXM@Z
// 0x6f7240 FltHold_10_378_f32::Op6f7240
// CI hash: 0x6f7240 ?Op6f7240@FltHold_10_378_f32@@QEAAXM@Z
// 0x6fd980 FltHold_10_3ac_f32::Op6fd980
// CI hash: 0x6fd980 ?Op6fd980@FltHold_10_3ac_f32@@QEAAXM@Z
// 0x6fe910 FltHold_10_174_f32::Op6fe910
// CI hash: 0x6fe910 ?Op6fe910@FltHold_10_174_f32@@QEAAXM@Z
// 0x702430 FltHold_10_42c_f32::Op702430
// CI hash: 0x702430 ?Op702430@FltHold_10_42c_f32@@QEAAXM@Z
// 0x702470 FltHold_10_424_f32::Op702470
// CI hash: 0x702470 ?Op702470@FltHold_10_424_f32@@QEAAXM@Z
// 0x702580 FltHold_10_328_f32::Op702580
// CI hash: 0x702580 ?Op702580@FltHold_10_328_f32@@QEAAXM@Z
// 0x702990 FltHold_10_2a0_f32::Op702990
// CI hash: 0x702990 ?Op702990@FltHold_10_2a0_f32@@QEAAXM@Z
// 0x10902d0 FltHold_8_38_f32::Op10902d0
// CI hash: 0x10902d0 ?Op10902d0@FltHold_8_38_f32@@QEAAXM@Z
#include "NullSafeFloatSet.h"

// Null-guarded floating-point store to +0x340 through pointer +0x10.
void FltHold_10_340_f32::Op6f35f0(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x210 through pointer +0x10.
void FltHold_10_210_f32::Op6f44a0(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x160 through pointer +0x10.
void FltHold_10_160_f32::Op6f4540(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0xdc through pointer +0x10.
void FltHold_10_dc_f32::Op6f4580(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x32c through pointer +0x10.
void FltHold_10_32c_f32::Op6f7080(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x378 through pointer +0x10.
void FltHold_10_378_f32::Op6f7240(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x3ac through pointer +0x10.
void FltHold_10_3ac_f32::Op6fd980(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x174 through pointer +0x10.
void FltHold_10_174_f32::Op6fe910(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x42c through pointer +0x10.
void FltHold_10_42c_f32::Op702430(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x424 through pointer +0x10.
void FltHold_10_424_f32::Op702470(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x328 through pointer +0x10.
void FltHold_10_328_f32::Op702580(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x2a0 through pointer +0x10.
void FltHold_10_2a0_f32::Op702990(float v)
{
    if (obj) {
        obj->val = v;
    }
}

// Null-guarded floating-point store to +0x38 through pointer +0x8.
void FltHold_8_38_f32::Op10902d0(float v)
{
    if (obj) {
        obj->val = v;
    }
}

