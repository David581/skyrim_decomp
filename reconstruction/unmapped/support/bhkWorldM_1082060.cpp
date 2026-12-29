// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and offsets follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkWorldM::bhkWorldM from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_5_o2.cpp (CC0-1.0).
// 0x1082060 bhkWorldM::bhkWorldM
// CI hash: 0x1082060 ??0bhkWorldM@@QEAA@AEBVhkpWorldCinfo@@AEBVhkVector4@@1@Z
#include "bhkWorldM_1082060.h"

// Builds the world and keeps its total size, the size of its border and the far corner of its broad phase.
bhkWorldM::bhkWorldM(const hkpWorldCinfo& a_info, const hkVector4& a_worldSize, const hkVector4& a_borderSize) :
    bhkWorld(a_info), WorldTotalSize(a_worldSize.quad), BorderSize(a_borderSize.quad),
    BroadPhaseSize(a_info.broadPhaseWorldAabb.max.quad)
{
}
