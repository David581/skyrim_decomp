// Near miss: 79.0% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x418660 Sky::CollectCloudTextures
#include "include/418660/Sky_418660.h"

// Keeps a reference to both textures of every cloud layer's sky shader property.
void Sky::CollectCloudTextures()
{
    if (!clouds) {
        return;
    }
    for (int i = 0; i < clouds->numLayers; ++i) {
        auto* property = static_cast<BSSkyShaderProperty*>(clouds->clouds[i]._ptr->shaderProperty);
        storedCloudTextures.AppendRaw(property->primaryTexture);
        storedCloudTextures.AppendRaw(property->secondaryTexture);
    }
}
