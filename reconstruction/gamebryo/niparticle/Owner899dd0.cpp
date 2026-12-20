// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB label below).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf9d8e0 (reconstruction/gamebryo/niparticle/BSPSysHavokUpdateModifier_f9d8e0.cpp). Stamped as a twin of matched 0xfa9b90 (gamebryo/niparticle/NiPSysColliderManager_fa9ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x899dd0 Owner899dd0::LinkObject
// CI hash: 0x899dd0 ?LinkObject@Owner899dd0@@UEAAXAEAVNiStream@@@Z
#include "Owner899dd0.h"

// Links the base, then resolves the one link this class stores.
void Owner899dd0::LinkObject(NiStream& a_stream)
{
    NiPSysModifier::LinkObject(a_stream);
    m_spColliders = static_cast<NiPSysCollider*>(GetObjectFromLinkID(a_stream));
}
