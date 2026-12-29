// Source exposure: mixed (the pinned image listing; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0; community headers and the sources named in gamebryo/nimain/NiNode_ee1330.h; CrashLogger PDB names through bsshader/BSEffectShaderProperty_1529a00.h).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiNode_ee1330.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142820000_2_o2.cpp:80
// BSGeometry, kWireframe, a_property: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry::shaderProperty: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// AddWireframeShader_224530, BSGeometry::SetShaderProperty_226a00, BSGeometry::unk110, a_object, geometry, node, property, child: GUESS(low); the merged Geometry226a00.h describes the setter
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSEffectShaderProperty_1529a00.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

// The flag the function sets; the merged flag list stops before it.
constexpr ShaderFlagBit kWireframe = static_cast<ShaderFlagBit>(48);

// Only the member the function reads.
class BSGeometry : public NiAVObject
{
public:
    void SetShaderProperty_226a00(BSShaderProperty* a_property);  // declared only

    std::uint8_t      unk110[0x18];    // 110
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

void AddWireframeShader_224530(NiAVObject* a_object);  // compared: 0x224530
