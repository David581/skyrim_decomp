// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1564680 BSImagespaceShader::BSImagespaceShader
// CI hash: 0x1564680 ??0BSImagespaceShader@@QEAA@PEBD@Z
// Adapted bodies: BSImagespaceShader::BSImagespaceShader, from src/f4staging/f4blk_1428c0000_8_f4.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSImagespaceShader_1564680.h"

// A shader of type 5, the image space effects; its first list of names starts with one entry.
BSImagespaceShader::BSImagespaceShader(const char* a_fxpFilename) :
    BSShader(a_fxpFilename)
{
    shaderType = 5;
    unk138.Add(kGeometryOffsetName);
    unk120 = kDefaultShaderText;
    unk130 = 0;
    unk134 = false;
    unk1A0 = 0;
    unk198 = 0;
}
