// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator name from CrashLogger PDB
// FactBfbMem, instance, initState, EnsureInitialized: GUESS(low) STANDIN; stand-in heap namespace and helper members
// FactBfb: GUESS(low) STANDIN; stand-in helper shard
// 0xf97d90 FactBfb::Opf97d90
// CI hash: 0xf97d90 ?Opf97d90@FactBfb@@SAPEAUObj_f97d90@@PEAX0_N0M1@Z
// 0xf98040 FactBfb::Opf98040
// CI hash: 0xf98040 ?Opf98040@FactBfb@@SAPEAUObj_f98040@@PEAX0_N0M1@Z
// 0xf988d0 FactBfb::Opf988d0
// CI hash: 0xf988d0 ?Opf988d0@FactBfb@@SAPEAUObj_f988d0@@PEAX0_N0M1@Z
// 0xfc0c60 FactBfb::Opfc0c60
// CI hash: 0xfc0c60 ?Opfc0c60@FactBfb@@SAPEAUObj_fc0c60@@PEAX0_N0M1@Z
// 0xfc1980 FactBfb::Opfc1980
// CI hash: 0xfc1980 ?Opfc1980@FactBfb@@SAPEAUObj_fc1980@@PEAX0_N0M1@Z
#include "FactBfb.h"

// Allocate and construct 0x58-byte object with (bool, float, bool).
Obj_f97d90* FactBfb::Opf97d90(void*, void*, bool b, void*, float f, bool c)
{
    return new Obj_f97d90(b, f, c);
}

// Allocate and construct 0x50-byte object with (bool, float, bool).
Obj_f98040* FactBfb::Opf98040(void*, void*, bool b, void*, float f, bool c)
{
    return new Obj_f98040(b, f, c);
}

// Allocate and construct 0x50-byte object with (bool, float, bool).
Obj_f988d0* FactBfb::Opf988d0(void*, void*, bool b, void*, float f, bool c)
{
    return new Obj_f988d0(b, f, c);
}

// Allocate and construct 0x50-byte object with (bool, float, bool).
Obj_fc0c60* FactBfb::Opfc0c60(void*, void*, bool b, void*, float f, bool c)
{
    return new Obj_fc0c60(b, f, c);
}

// Allocate and construct 0x50-byte object with (bool, float, bool).
Obj_fc1980* FactBfb::Opfc1980(void*, void*, bool b, void*, float f, bool c)
{
    return new Obj_fc1980(b, f, c);
}

