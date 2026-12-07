// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and its RTTI; CrashLogger PDB names and function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator name from CrashLogger PDB
// FactBfbMem, instance, initState, EnsureInitialized: GUESS(low) STANDIN; stand-in heap namespace and helper members
// FactBfb: GUESS(low) STANDIN; stand-in helper shard
// NiBlendPoint3Interpolator, NiBlendFloatInterpolator, NiBlendBoolInterpolator: EXE_RTTI; named in comments only, as the RTTI of the vtables the called constructors install
// 0xf97d90 FactBfb::Opf97d90
// CI hash: 0xf97d90 ?Opf97d90@FactBfb@@SAPEAVFactBfbPoint3Product@@PEAX0_N0M1@Z
// 0xf98040 FactBfb::Opf98040
// CI hash: 0xf98040 ?Opf98040@FactBfb@@SAPEAVFactBfbFloatProduct@@PEAX0_N0M1@Z
// 0xf988d0 FactBfb::Opf988d0
// CI hash: 0xf988d0 ?Opf988d0@FactBfb@@SAPEAVFactBfbBoolProduct@@PEAX0_N0M1@Z
// 0xfc0c60 FactBfb::Opfc0c60
// CI hash: 0xfc0c60 ?Opfc0c60@FactBfb@@SAPEAVFactBfbFloatProduct@@PEAX0_N0M1@Z
// 0xfc1980 FactBfb::Opfc1980
// CI hash: 0xfc1980 ?Opfc1980@FactBfb@@SAPEAVFactBfbBoolProduct@@PEAX0_N0M1@Z
#include "FactBfb.h"

// Allocates and constructs the class the RTTI names NiBlendPoint3Interpolator from (bool, float, bool).
FactBfbPoint3Product* FactBfb::Opf97d90(void*, void*, bool b, void*, float f, bool c)
{
    return new FactBfbPoint3Product(b, f, c);
}

// Allocates and constructs the class the RTTI names NiBlendFloatInterpolator from (bool, float, bool).
FactBfbFloatProduct* FactBfb::Opf98040(void*, void*, bool b, void*, float f, bool c)
{
    return new FactBfbFloatProduct(b, f, c);
}

// Allocates and constructs the class the RTTI names NiBlendBoolInterpolator from (bool, float, bool).
FactBfbBoolProduct* FactBfb::Opf988d0(void*, void*, bool b, void*, float f, bool c)
{
    return new FactBfbBoolProduct(b, f, c);
}

// Allocates and constructs the class the RTTI names NiBlendFloatInterpolator from (bool, float, bool).
FactBfbFloatProduct* FactBfb::Opfc0c60(void*, void*, bool b, void*, float f, bool c)
{
    return new FactBfbFloatProduct(b, f, c);
}

// Allocates and constructs the class the RTTI names NiBlendBoolInterpolator from (bool, float, bool).
FactBfbBoolProduct* FactBfb::Opfc1980(void*, void*, bool b, void*, float f, bool c)
{
    return new FactBfbBoolProduct(b, f, c);
}

