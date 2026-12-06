// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// NullSafeBoolGet: GUESS(low) STANDIN; stand-in helper shard
// 0x6f7190 FlagHold_10_45a::Op6f7190
// CI hash: 0x6f7190 ?Op6f7190@FlagHold_10_45a@@QEAA_NXZ
// 0x703320 FlagHold_10_461::Op703320
// CI hash: 0x703320 ?Op703320@FlagHold_10_461@@QEAA_NXZ
// 0x723560 FlagHold_8_326::Op723560
// CI hash: 0x723560 ?Op723560@FlagHold_8_326@@QEAA_NXZ
// 0x7235c0 FlagHold_8_327::Op7235c0
// CI hash: 0x7235c0 ?Op7235c0@FlagHold_8_327@@QEAA_NXZ
// 0x723600 FlagHold_8_32b::Op723600
// CI hash: 0x723600 ?Op723600@FlagHold_8_32b@@QEAA_NXZ
// 0x725ae0 FlagHold_8_320::Op725ae0
// CI hash: 0x725ae0 ?Op725ae0@FlagHold_8_320@@QEAA_NXZ
// 0x725b20 FlagHold_8_32c::Op725b20
// CI hash: 0x725b20 ?Op725b20@FlagHold_8_32c@@QEAA_NXZ
// 0x725b60 FlagHold_8_32d::Op725b60
// CI hash: 0x725b60 ?Op725b60@FlagHold_8_32d@@QEAA_NXZ
// 0x725ba0 FlagHold_8_32e::Op725ba0
// CI hash: 0x725ba0 ?Op725ba0@FlagHold_8_32e@@QEAA_NXZ
// 0x725db0 FlagHold_8_322::Op725db0
// CI hash: 0x725db0 ?Op725db0@FlagHold_8_322@@QEAA_NXZ
#include "NullSafeBoolGet.h"

// Return true when pointer +0x10 is non-null and byte flag +0x45a is set.
bool FlagHold_10_45a::Op6f7190()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x10 is non-null and byte flag +0x461 is set.
bool FlagHold_10_461::Op703320()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x8 is non-null and byte flag +0x326 is set.
bool FlagHold_8_326::Op723560()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x8 is non-null and byte flag +0x327 is set.
bool FlagHold_8_327::Op7235c0()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x8 is non-null and byte flag +0x32b is set.
bool FlagHold_8_32b::Op723600()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x8 is non-null and byte flag +0x320 is set.
bool FlagHold_8_320::Op725ae0()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x8 is non-null and byte flag +0x32c is set.
bool FlagHold_8_32c::Op725b20()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x8 is non-null and byte flag +0x32d is set.
bool FlagHold_8_32d::Op725b60()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x8 is non-null and byte flag +0x32e is set.
bool FlagHold_8_32e::Op725ba0()
{
    return obj && obj->flag != 0;
}

// Return true when pointer +0x8 is non-null and byte flag +0x322 is set.
bool FlagHold_8_322::Op725db0()
{
    return obj && obj->flag != 0;
}

