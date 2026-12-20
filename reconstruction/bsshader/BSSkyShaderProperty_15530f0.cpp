// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15530f0 BSSkyShaderProperty::LoadBinary
// Adapted bodies: none
#include "BSSkyShaderProperty_15530f0.h"

// The base data and texture coordinates load into a temporary material, then the source texture
// and sky object type follow. Each cloud property takes the next cloud layer before the material
// is linked.
void BSSkyShaderProperty::LoadBinary(NiStream& a_stream)
{
    BSShaderMaterial material;
    LoadMaterialBinary(a_stream, material);
    a_stream.LoadFixedStringLegacy(sourceTexture);

    NiBinaryStream* stream = a_stream.iStr;
    std::uint32_t componentSize = sizeof(uiSkyObjectType);
    stream->Read(&uiSkyObjectType, sizeof(uiSkyObjectType), &componentSize, 1);

    if (uiSkyObjectType == SO_CLOUDS) {
        usCloudLayer = static_cast<std::uint16_t>(g_skyCloudLayerCount++);
    }
    LinkMaterial(&material, false);
}
