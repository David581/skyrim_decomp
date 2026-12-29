// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community and sibling declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the end-of-data rule is the one of the merged 0xcba5e0 (bshavok/Globals_cba5e0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xcba670 hkMemoryStreamReader_cba670::sub_140BDE5D0
// CI hash: 0xcba670 ?sub_140BDE5D0@hkMemoryStreamReader_cba670@@UEAAHH@Z
// Adapted bodies: the rule for a read past the end, from 0xcba5e0 (reconstruction/bshavok/Globals_cba5e0.cpp)
#include "hkMemoryStreamReader_cba670.h"

// Skips up to a_count bytes and returns how many there were; a position behind the end marks a failed read.
std::int32_t hkMemoryStreamReader_cba670::sub_140BDE5D0(std::int32_t a_count)
{
    if (IsOk()) {
        const std::int32_t remaining = size - position;
        const std::int32_t skipped = a_count < remaining ? a_count : remaining;
        position += skipped;
        if (skipped == 0 && a_count != 0) {
            position = size + 1;
        }
        return skipped;
    }
    return 0;
}
