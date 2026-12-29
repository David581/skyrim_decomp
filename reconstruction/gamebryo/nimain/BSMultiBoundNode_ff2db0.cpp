// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); through NiNode_ee24d0.h, sibling decompilation code).
// Code origin: adapted from the Fallout 4 decompilation; members, slots and states follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff2db0 BSMultiBoundNode::OnVisible
// CI hash: 0xff2db0 ?OnVisible@BSMultiBoundNode@@UEAAXAEAVNiCullingProcess@@H@Z
// Adapted bodies: BSMultiBoundNode::OnVisible from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_8_f2.cpp (CC0-1.0).
#include "BSMultiBoundNode_ff2db0.h"

// Culls the children, unless the bound of the node was tested against the frustum and is out of sight.
void BSMultiBoundNode::OnVisible(NiCullingProcess& a_process, std::int32_t)
{
    if (children._size == 0) {
        return;
    }

    BSCullingProcess& process = static_cast<BSCullingProcess&>(a_process);
    const BSCPCullingType oldMode = process.cullMode;

    if (!TestBit(FlagWord(), kAlwaysDrawBit) && oldMode != BSCPCullingType::kAllPass &&
        oldMode != BSCPCullingType::kIgnoreMultiBounds && multiBound) {
        BSMultiBoundShape* shape = multiBound->data;
        std::int32_t result = shape->cullResult;
        if (oldMode == BSCPCullingType::kForceMultiBoundsNoUpdate) {
            result = shape->WithinFrustum(process.planes) ? kCullVisible : kCullCulled;
        } else {
            const std::uint32_t frame = g_geometryRenderer331d7c0->GetFrameCount();
            if (lastFrame != frame) {
                result = kCullUntested;
                lastFrame = frame;
            }
        }

        switch (result) {
        case kCullUntested: {
            const bool visible = multiBound->data->WithinFrustum(process.planes);
            multiBound->data->cullResult = visible ? kCullVisible : kCullCulled;
            if (!visible) {
                return;
            }
            break;
        }
        case kCullVisible:
            break;
        default:
            return;
        }
    }

    if (cullingMode == BSCPCullingType::kAllPass && oldMode != BSCPCullingType::kIgnoreMultiBounds) {
        process.cullMode = BSCPCullingType::kAllPass;
    }

    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* child = children._data[i];
        if (child) {
            child->Cull(&a_process, -1);
        }
    }

    process.cullMode = oldMode;
}
