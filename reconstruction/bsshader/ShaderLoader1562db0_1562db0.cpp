// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through the included headers; CrashLogger PDB names, 2013 map names and community headers through ScatterTableTraits_1563360.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kShaderContext, context, shader, holder, id, keep: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1562db0 ShaderLoader1562db0::Function1562db0
// CI hash: 0x1562db0 ?Function1562db0@ShaderLoader1562db0@@QEAAXPEAUShaderFile1562db0@@AEAPEAPEAUObject_1563360@@PEAUShaderSet1562db0@@@Z
// Adapted bodies: none
#include "ShaderLoader1562db0_1562db0.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // The allocation context for shaders.
    constexpr std::uint32_t kShaderContext = 0x1C;
}

// Reads the next shader of a file. A shader for the loader's own set goes to the end of a list, any other one into its set, where a shader with the same number stays.
void ShaderLoader1562db0::Function1562db0(ShaderFile1562db0* a_file, Object_1563360**& a_tail, ShaderSet1562db0* a_set)
{
    AutoMemContext  context(kShaderContext);
    Object_1563360* shader = g_renderer3331f40.Function100ffe0(a_file, nullptr);
    if (shader) {
        if (a_set == collectedSet) {
            BSAutoLock<BSNonReentrantSpinLock> holder(lock);
            *a_tail = shader;
            a_tail = g_renderer3331f40.Function10104d0(shader);
        } else {
            const std::uint32_t id = shader->uiID;
            KeepValueFunctor    keep;
            a_set->shaders.ConditionalSetAt(id, shader, keep);
        }
    }
}
