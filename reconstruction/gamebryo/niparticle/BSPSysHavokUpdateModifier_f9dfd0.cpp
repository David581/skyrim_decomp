// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; sibling sources, also through the merged gamebryo/nimain/NiTArrayfa3e90.h).
// Code origin: original reconstruction from the pinned image listing; the array follows the merged gamebryo/nimain/NiTArrayfa3e90.h, SetMeshAt the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf9dfd0 BSPSysHavokUpdateModifier::Functionf9dfd0
// Adapted bodies: NiPSysMeshUpdateModifier::SetMeshAt from the cited sibling; NiTArray::SetAt and SetAtGrow from the merged gamebryo/nimain/NiTArrayfa3e90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302 (SetAt, through the merged gamebryo/nimain/NiTArrayfa3e90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_1_f4.cpp:114 (NiPSysMeshUpdateModifier::SetMeshAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:339 resembles NiTArray::SetAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:115 resembles NiTArray::SetAtGrow (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:84 resembles NiTArray::SetAtGrow (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_3_f4.cpp:190 resembles NiTArray::SetAtGrow (found by the origin check; nothing was adapted from it; CC0-1.0)
#include "BSPSysHavokUpdateModifier_f9dfd0.h"

// Fills this modifier with copies of the other one's meshes, all made in one pass of copying.
void BSPSysHavokUpdateModifier::Functionf9dfd0(const BSPSysHavokUpdateModifier* a_source)
{
    NiCloningProcess    cloning;
    const std::uint32_t count = a_source->GetMeshCount();
    for (std::uint32_t i = 0; i < count; ++i) {
        NiAVObject* const mesh = a_source->GetMeshAt(i);
        if (mesh) {
            NiAVObject* const     clone = static_cast<NiAVObject*>(mesh->CreateClone(cloning));
            NiPointer<NiAVObject> previous;
            SetMeshAt(i, clone, previous);
        }
    }
}
