// Source exposure: mixed (the pinned image listing; names of the FNV and FO3 sibling decompilations in the resemblance note only; CrashLogger PDB names; community declarations through the included shared header; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc39260, Objc39260::Functionc39260, Larger, a_left, a_right: GUESS(low) STANDIN; the owner class is not known
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// col0, col1, col2: CRASHLOGGER_PDB(59818@2026.10.24); the members of hkMatrix3
#pragma once

#include <cstdint>

#include "../../bshavok/hkVector4.h"

// Three columns of four floats: a matrix, laid out like hkMatrix3.
class Objc39260
{
public:
    // Replaces the matrix by a diagonal one with its largest diagonal element.
    void Functionc39260();  // compared: 0xc39260

    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};
static_assert(sizeof(Objc39260) == 0x30, "three columns");
