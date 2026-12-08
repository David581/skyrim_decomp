// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except NiRTTI::MatchesType, adapted from the cited community header body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataPoint3Controller, NiPoint3Interpolator, NiFloatsExtraData, NiInterpolator: EXE_RTTI
// NiFloatsExtraDataPoint3Controller::SynchronizePoseInterpolator_140CE9C00, NiFloatsExtraData::GetValue: CRASHLOGGER_PDB(59818@2026.10.24); the name carries a stale address suffix that is not this build's address
// NiRTTI, name, baseRTTI, GetRTTI, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI::MatchesType: GUESS(low); the name is invented, the body is the community one named on the Adapted bodies line
// AsPoint3Interpolator, SetPoseVector, g_point3InterpolatorType331ef10, floatsData, firstFloat, unk00, slot00, slot01: GUESS(low)
// Adapted bodies: NiRTTI::MatchesType is adapted from the base walk in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiRTTI.h:105 to 111 (MIT); some of those body lines were seen during a declaration search.
#pragma once

#include <cstdint>

struct NiPoint3
{
    NiPoint3(float px, float py, float pz) :
        x(px), y(py), z(pz)
    {}

    float x;
    float y;
    float z;
};

struct NiRTTI
{
    // Walks this type and its bases looking for wanted.
    bool MatchesType(const NiRTTI* wanted) const
    {
        for (const NiRTTI* type = this; type != nullptr; type = type->baseRTTI) {
            if (type == wanted) {
                return true;
            }
        }
        return false;
    }

    const char*   name;
    // 08
    const NiRTTI* baseRTTI;
};

class NiInterpolator
{
public:
    virtual void slot00();
    virtual void slot01();
    // slot 02
    virtual const NiRTTI* GetRTTI() const;
};

extern const NiRTTI g_point3InterpolatorType331ef10;

class NiPoint3Interpolator : public NiInterpolator
{
public:
    void SetPoseVector(const NiPoint3& pose);
};

// Checked downcast: null when the interpolator is not a point interpolator.
inline NiPoint3Interpolator* AsPoint3Interpolator(NiInterpolator* interpolator)
{
    if (interpolator == nullptr) {
        return nullptr;
    }
    const bool matches = interpolator->GetRTTI()->MatchesType(&g_point3InterpolatorType331ef10);
    return matches ? static_cast<NiPoint3Interpolator*>(interpolator) : nullptr;
}

class NiFloatsExtraData
{
public:
    float GetValue(std::uint32_t index) const;
};

class NiFloatsExtraDataPoint3Controller
{
public:
    // Copies three consecutive floats of the extra data into the point interpolator's pose.
    void SynchronizePoseInterpolator_140CE9C00(NiInterpolator* interpolator, std::uint16_t blendIndex);

    std::uint8_t       unk00[0x58];
    // 58
    NiFloatsExtraData* floatsData;
    // 60
    std::int32_t       firstFloat;
};
