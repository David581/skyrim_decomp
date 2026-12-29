// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout, slots and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_b_o2.cpp:72
// 0x1d45b0 BGSDestructibleObjectForm::SpawnExplosionsAtBlastNodes
// Adapted bodies: BGSDestructibleObjectForm::SpawnExplosionsAtBlastNodes, from the cited line (CC0-1.0)
// total, node, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// blastNode, explosionData: GUESS(low)
#include "BGSDestructibleObjectForm_1d45b0.h"

// Walks the object and everything below it. The reference counts as the owner of each explosion and as the thing that exploded.
unsigned int BGSDestructibleObjectForm::SpawnExplosionsAtBlastNodes(NiAVObject* apObject, BGSExplosion* apExplosion, unsigned int uiStageIndex, TESObjectREFR* apRef)
{
    if (!apObject) {
        return 0;
    }

    unsigned int total = 0;
    if (apObject->IsKindOf(&NiRTTI_BSBlastNode)) {
        BSRangeNode* blastNode = static_cast<BSRangeNode*>(apObject);
        if (blastNode->Functionfdd820(static_cast<std::uint8_t>(uiStageIndex))) {
            SpawnExplosionData explosionData;
            explosionData.pExplosionBase = apExplosion;
            explosionData.pCell = apRef->parentCell;
            explosionData.pOwnerRef = apRef;
            explosionData.pExplodedRef = apRef;
            explosionData.Origin = blastNode->world.translate;
            explosionData.Rotation = blastNode->world.rotate;
            Explosion::SpawnExplosion(explosionData);
            total = 1;
        }
    }

    NiNode* node = apObject->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->children.GetArrayCount(); ++i) {
            total += SpawnExplosionsAtBlastNodes(node->GetChild(i), apExplosion, uiStageIndex, apRef);
        }
    }
    return total;
}
