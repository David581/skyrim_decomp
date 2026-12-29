// Source exposure: mixed (the pinned image listing; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0; community headers and the sources named in gamebryo/nimain/NiNode_ee1330.h; CrashLogger PDB names through bsshader/BSEffectShaderProperty_1529a00.h).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiNode_ee1330.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x224530 AddWireframeShader_224530
// CI hash: 0x224530 ?AddWireframeShader_224530@@YAXPEAVNiAVObject@@@Z
// Adapted bodies: AddWireframeShader_224530, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142820000_2_o2.cpp:80 (CC0-1.0)
#include "FreeFunction_224530.h"

#include "bscore/MemoryManager.h"

// operator new: GUESS(low); the shader property comes from the game heap
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Gives every geometry below the object that has no shader yet an effect shader drawn as a wireframe.
void AddWireframeShader_224530(NiAVObject* a_object)
{
    BSGeometry* geometry = a_object->AsGeometry();
    if (geometry && !geometry->shaderProperty) {
        BSEffectShaderProperty* property = new BSEffectShaderProperty();
        property->SetFlag(kWireframe, true);
        geometry->SetShaderProperty_226a00(property);
    } else {
        NiNode* node = a_object->AsNode();
        if (node && node->worldBound.radiusBits != 0) {
            for (std::uint32_t i = 0; i < node->children.GetSize(); ++i) {
                NiAVObject* child = node->children.GetAt(i);
                if (child) {
                    AddWireframeShader_224530(child);
                }
            }
        }
    }
}
