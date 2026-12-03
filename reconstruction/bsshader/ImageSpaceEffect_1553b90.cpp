// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x1553b90 ImageSpaceEffect::Render
// Adapted bodies: AutoMemContext follows the same helper in reconstruction/bsshader/BSShaderAccumulator_1520db0.cpp of this repository, which cites the sibling body below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
#include "ImageSpaceEffect_1553b90.h"

class AutoMemContext
{
public:
    explicit AutoMemContext(unsigned int a_context)
        : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    unsigned int previous;
};

void ImageSpaceEffect::Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param)
{
    AutoMemContext context(0x21);
    BorrowTextures(a_param);
    for (std::uint32_t i = 0; i < effects.size; ++i) {
        ApplyEffect(i);
        UpdateParams(a_param);
        ImageSpaceEffectParam* subParam = effectParams.data[i];
        SetRenderStates(subParam);
        ImageSpaceEffect* subEffect = effects.data[i];
        subEffect->unk88 = unk88;
        subEffect->Render(a_shape, subParam);
        RestoreRenderStates(subParam);
        FlushEffectPasses(0);
    }
    ReturnTextures();
}
