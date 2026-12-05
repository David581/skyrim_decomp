// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x157e280 BSPSysLODModifier::Function157e280
// Adapted bodies: none
#include "BSPSysLODModifier_157e280.h"

bool BSPSysLODModifier::Function157e280()
{
    BSShaderProperty* const property = target->shaderProperty;
    if (property) {
        const BSFadeNode* const node = property->fadeNode;
        float sizeScale = 1.0f;
        float emitScale = 1.0f;
        if (!TestBit(node->flags, BSFadeNode::kFadeDisabledBit)) {
            const float distance = node->viewDistance;
            if (distance > startDistance) {
                if (distance > endDistance) {
                    emitScale = endEmitScale;
                    sizeScale = endSizeScale;
                } else {
                    const float progress = (distance - startDistance) / (endDistance - startDistance);
                    emitScale = (endEmitScale - 1.0f) * progress + 1.0f;
                    sizeScale = (endSizeScale - 1.0f) * progress + 1.0f;
                }
            }
        }
        target->SetEmitScale(emitScale);
        target->unk188 = sizeScale;
    }
    return true;
}
