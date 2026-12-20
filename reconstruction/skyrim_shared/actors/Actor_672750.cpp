// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x672750 Actor_672750::Function672750
// Adapted bodies: none
#include "Actor_672750.h"

#include <cstring>

// Resolves a bone or fallback child node from the 3D root and stores its derived data on the actor's current process.
void Actor_672750::Function672750(NiAVObject_672750* a_root)
{
    if (!currentProcess || !a_root)
    {
        return;
    }

    NiNode_672750* rootNode = a_root->AsNode();
    void* data = nullptr;
    if (!rootNode)
    {
        return;
    }

    NiAVObject_672750* target = a_root->GetBoneFromName(Function1544f0()->unk230, true);
    if (!target)
    {
        for (std::uint32_t i = 0; i < rootNode->childCount && !target; ++i)
        {
            NiAVObject_672750* child = rootNode->childArray[i];
            if (child && child->name && std::strncmp(child->name, kPrefix191c520, 3) != 0)
            {
                NiNode_672750* childNode = child->AsNode();
                if (childNode && childNode->childCount != 0 && childNode->worldBoundRadius != 0.0f)
                {
                    data = Function15199b0(childNode);
                    if (data)
                    {
                        target = childNode;
                    }
                }
            }
        }
        if (!target)
        {
            target = rootNode;
        }
    }

    if (!data)
    {
        data = Function15199b0(target);
    }
    currentProcess->Function726200(data);
}
