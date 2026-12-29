// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1589c10 BSComputeShader::BSComputeShader
// CI hash: 0x1589c10 ??0BSComputeShader@@QEAA@PEBD@Z
// Adapted bodies: BSComputeShader::BSComputeShader, from src/f4staging/f4blk_1428d0000_c_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSComputeShader_1589c10.h"

// Keeps the file name and, when there is one, asks to be told when that shader file is loaded again.
BSComputeShader::BSComputeShader(const char* a_fxpFilename) :
    pFXPFilename(a_fxpFilename)
{
    if (pFXPFilename) {
        RegisterReloadShader(pFXPFilename, this);
    }
}
