// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialSnow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Create, CopyMembers, ComputeCRC32, GetFeature, SaveBinary, LoadBinary, sparkleParams: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The base class, the memory manager, SnowParameters and snowDefaults come from the included header.
#pragma once

#include "BSLightingShaderMaterialBase_1528000.h"

class BSLightingShaderMaterialSnow : public BSLightingShaderMaterialBase
{
public:
    // Starts with the engine's default snow parameters.
    BSLightingShaderMaterialSnow() : sparkleParams(snowDefaults) {}
    ~BSLightingShaderMaterialSnow() override;                       // 00
    BSShaderMaterial* Create() override;                            // 01; compared: 0x1528000
    void CopyMembers(BSShaderMaterial* a_src) override;             // 02
    unsigned int ComputeCRC32(unsigned int a_seed) override;        // 04
    Feature GetFeature() const override;                            // 06
    void SaveBinary(NiStream& a_stream) override;                   // 0C
    void LoadBinary(NiStream& a_stream) override;                   // 0D

    SnowParameters sparkleParams;  // A0
};
static_assert(sizeof(BSLightingShaderMaterialSnow) == 0xB0, "the allocation size Create requests");
