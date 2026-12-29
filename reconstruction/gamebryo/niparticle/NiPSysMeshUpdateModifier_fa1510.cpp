// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and sizes; the Fallout 4 sibling, also through the merged gamebryo/nimain/NiTArrayfa3e90.h).
// Code origin: original reconstruction from the pinned image listing; the array follows the merged gamebryo/nimain/NiTArrayfa3e90.h, SetMeshAt the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa1510 NiPSysMeshUpdateModifier::CopyMembers
// Adapted bodies: NiTArray::SetAt and SetAtGrow from gamebryo/nimain/NiTArrayfa3e90.h, which takes them from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302 (CC0-1.0); NiPSysMeshUpdateModifier::SetMeshAt from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_1_f4.cpp:114 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_5_f4.cpp:115 resembles NiPSysMeshUpdateModifier::CopyMembers (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_1_f4.cpp:114 (NiPSysMeshUpdateModifier::SetMeshAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302 (SetAt, through the merged gamebryo/nimain/NiTArrayfa3e90.h)
#include "NiPSysMeshUpdateModifier_fa1510.h"

// Copies the members of the base, then puts a clone of every mesh at the same place in the other modifier's array.
void NiPSysMeshUpdateModifier::CopyMembers(NiPSysMeshUpdateModifier* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysModifier::CopyMembers(a_dest, a_cloning);

    for (std::uint32_t i = 0; i < meshes.size; ++i) {
        NiAVObject* mesh = meshes.base[i];
        if (mesh) {
            NiAVObject* clone = static_cast<NiAVObject*>(mesh->CreateClone(a_cloning));
            NiPointer<NiAVObject> previous;
            a_dest->SetMeshAt(i, clone, previous);
        }
    }
}
