// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10003b0 BSNodeReferences::LinkObject
// Adapted bodies: none
#include "BSNodeReferences_10003b0.h"

void BSNodeReferences::LinkObject(NiStream& stream)
{
    NiObject::LinkObject(stream);

    const std::uint32_t linkCount = stream.GetNumberOfLinkIDs();
    if (linkCount != 0) {
        nodes.Resize(linkCount);
        for (std::uint32_t i = 0; i < linkCount / 2; ++i) {
            auto* parent = static_cast<NiNode*>(stream.GetObjectFromLinkID());
            auto* child = static_cast<NiAVObject*>(stream.GetObjectFromLinkID());
            if (parent && child) {
                parent->AttachChild(child, false);
            }
        }
    }
}
