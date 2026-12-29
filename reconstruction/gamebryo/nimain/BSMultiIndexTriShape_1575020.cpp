// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1575020 BSMultiIndexTriShape::BSMultiIndexTriShape
// CI hash: 0x1575020 ??0BSMultiIndexTriShape@@QEAA@PEAVBSTriShape@@@Z
// Adapted bodies: BSMultiIndexTriShape::BSMultiIndexTriShape, from src/f4staging/f4blk_1428b0000_d_f4.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSMultiIndexTriShape_1575020.h"

// Makes the shape a copy of a plain triangle shape; the second index buffer and its property start empty.
BSMultiIndexTriShape::BSMultiIndexTriShape(BSTriShape* a_shape) :
    pAltIndexBuffer(nullptr),
    bUseAdditionalTriList(false),
    fMaterialParams(0.0f, 0.0f, 0.0f, 0.0f)
{
    ScopedMemoryContext context(38);
    NiCloningProcess cloning;
    a_shape->CopyMembers(this, cloning);
    spAdditionalShaderProperty = nullptr;
    type = 7;
}
