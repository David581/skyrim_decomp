// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged thirdparty/scaleform/GFxDisplayContext_def990.h; the copy of a matrix follows CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// Recipe reason: the function checks its stack for overruns, which only a recipe with buffer security checks adds.
// 0xdf07d0 GFxDisplayContext::SetupStates
// CI hash: 0xdf07d0 ?SetupStates@GFxDisplayContext@@QEAAXPEAVGFxStateBag@@PEAVGFxResourceWeakLib@@PEAVGFxMovieDef@@MPEBVGMatrix2D@@@Z
// Adapted bodies: SetMatrix follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h:28 (GMatrix2D::SetMatrix, MIT)
#include "GFxDisplayContext_df07d0.h"

// Asks for the six states at once and takes over their references, then keeps the arguments. The context starts at the
// top of the movie: without a parent and without a mask.
void GFxDisplayContext::SetupStates(GFxStateBag* a_states, GFxResourceWeakLib* a_weakLib, GFxMovieDef* a_movieDef, float a_pixelScale,
    const GMatrix2D* a_matrix)
{
    GFxState* states[kNumDrawStates] = { nullptr, nullptr, nullptr, nullptr, nullptr, nullptr };
    a_states->GetStatesAddRef(states, g_drawStateTypes1a3bc58, kNumDrawStates);
    renderConfig.Adopt(states[0]);
    gradientParams.Adopt(states[1]);
    imageCreator.Adopt(states[2]);
    fontCacheManager.Adopt(states[3]);
    log.Adopt(states[4]);
    meshCacheManager.Adopt(states[5]);

    unkB0 = a_weakLib;
    pixelScale = a_pixelScale;
    unkB8 = a_movieDef;
    unk70 = nullptr;
    maskDrawDepth = 0;
    maskStackSize = 0;
    clipDepth = 0;
    unk38 = nullptr;
    unk80 = nullptr;
    SetMatrix(baseMatrix, *a_matrix);
    matrix = &g_identityMatrix20cce50;
    cxform = &g_identityCxform20cd868;
    unk78 = nullptr;
    world3D = nullptr;
    has3DWorld = false;
    view3D = nullptr;
    perspective3D = nullptr;
}
