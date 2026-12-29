// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layout; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1130c00 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::hkAabbTree
// 0x1130dd0 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::hkAabbTree
// CI hash: 0x1130c00 ??0?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAA@XZ
// CI hash: 0x1130dd0 ??0?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@G@@QEAA@XZ
// Adapted bodies: none
#include "hkAabbTree_1130c00.h"

// Builds a tree without nodes whose boxes are not scaled.
template <class Aabb, class Index>
hkAabbTree<Aabb, Index>::hkAabbTree()
{
    unk40 = g_zeroVector19ba670;
    const hkVector4 maximum(g_zeroVector19ba670);
    Clear();
    unk50 = maximum;
    scale = hkVector4(1.0f, 1.0f, 1.0f, 0.0f);
    inverseScale = scale;
}

template hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::hkAabbTree();
template hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::hkAabbTree();
