// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_c_o2.cpp:1257
// BSComputeShader: EXE_RTTI
// BSComputeShader::BSComputeShader, pFXPFilename, ComputeShaderMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSGraphics::ComputeShader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_fxpFilename: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"

namespace BSGraphics
{
    struct ComputeShader;
}

class BSComputeShader : public NiRefObject, public BSReloadShaderI
{
public:
    explicit BSComputeShader(const char* a_fxpFilename);  // compared: 0x1589c10
    ~BSComputeShader() override;
    void ReloadShaders(void* a_stream) override;

    const char*                                        pFXPFilename;      // 18
    BSShaderTechniqueIDMap<BSGraphics::ComputeShader*> ComputeShaderMap;  // 20
};
static_assert(offsetof(BSComputeShader, pFXPFilename) == 0x18, "BSComputeShader::pFXPFilename offset");
static_assert(sizeof(BSComputeShader) == 0x50, "BSComputeShader size");
