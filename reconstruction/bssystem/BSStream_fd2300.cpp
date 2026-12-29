// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); Fallout 4 symbol names).
// Code origin: adapted from the Fallout 4 decompilation; members and the inlined list constructor follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSStream::SaveStream from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_f4.cpp (CC0-1.0).
// 0xfd2300 BSStream::SaveStream
// CI hash: 0xfd2300 ?SaveStream@BSStream@@UEAA_NXZ
#include "BSStream_fd2300.h"

// Saves the stream, with a list of referenced nodes as an extra object when there is a reference map.
bool BSStream::SaveStream()
{
    if (objectRefMap) {
        nodeReferences = new BSNodeReferences();
        InsertObject(nodeReferences);
    }

    const bool saved = NiStream::SaveStream();
    if (nodeReferences) {
        nodeReferences = nullptr;
    }
    return saved;
}
