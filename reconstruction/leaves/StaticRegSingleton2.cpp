// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x48d760 StaticRegSingleton2::Op48d760
// CI hash: 0x48d760 ?Op48d760@StaticRegSingleton2@@SAXXZ
// 0x48f0f0 StaticRegSingleton2::Op48f0f0
// CI hash: 0x48f0f0 ?Op48f0f0@StaticRegSingleton2@@SAXXZ
// 0x4918b0 StaticRegSingleton2::Op4918b0
// CI hash: 0x4918b0 ?Op4918b0@StaticRegSingleton2@@SAXXZ
// 0x494620 StaticRegSingleton2::Op494620
// CI hash: 0x494620 ?Op494620@StaticRegSingleton2@@SAXXZ
// 0x494cd0 StaticRegSingleton2::Op494cd0
// CI hash: 0x494cd0 ?Op494cd0@StaticRegSingleton2@@SAXXZ
#include "StaticRegSingleton2.h"

// Assign static RegKeyString and register static singleton.
void StaticRegSingleton2::Op48d760()
{
    g_str_31ec9d0 = RegKeyString(Str_18c88e8);
    static RegSingle_48d760 s_inst;
}

// Assign static RegKeyString and register static singleton.
void StaticRegSingleton2::Op48f0f0()
{
    g_str_31ec9e8 = RegKeyString(Str_18c88f8);
    static RegSingle_48f0f0 s_inst;
}

// Assign static RegKeyString and register static singleton.
void StaticRegSingleton2::Op4918b0()
{
    g_str_31eca00 = RegKeyString(Str_184f5d0);
    static RegSingle_4918b0 s_inst;
}

// Assign static RegKeyString and register static singleton.
void StaticRegSingleton2::Op494620()
{
    g_str_31eca18 = RegKeyString(Str_1b54550);
    static RegSingle_494620 s_inst;
}

// Assign static RegKeyString and register static singleton.
void StaticRegSingleton2::Op494cd0()
{
    g_str_31eca30 = RegKeyString(Str_18c8904);
    static RegSingle_494cd0 s_inst;
}

