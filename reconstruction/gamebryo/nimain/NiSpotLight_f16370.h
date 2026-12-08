// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSpotLight, NiPointLight, NiObject: EXE_RTTI
// NiObject, NiPointLight, NiSpotLight, IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSpotLight::IsEqual, NiPointLight::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// outerConeAngle, innerConeAngle, coneExponent, baseData, unk150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();
    virtual bool IsEqual(NiObject* a_other);
};

class NiPointLight : public NiObject
{
public:
    bool IsEqual(NiObject* a_other) override;

    std::uint8_t baseData[0x148];  // 08
};

class NiSpotLight : public NiPointLight
{
public:
    bool IsEqual(NiObject* a_other) override;

    std::uint8_t unk150[0xC];
    float        outerConeAngle;  // 15C
    float        innerConeAngle;  // 160
    float        coneExponent;    // 164
};
static_assert(offsetof(NiSpotLight, outerConeAngle) == 0x15C, "outer angle offset");
static_assert(sizeof(NiSpotLight) == 0x168, "NiSpotLight size");
