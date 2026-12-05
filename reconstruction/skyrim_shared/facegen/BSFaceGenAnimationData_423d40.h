// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenAnimationData, BSFaceGenKeyframeMultiple, BSFaceGenKeyframe, NiExtraData: EXE_RTTI
// BSFaceGenAnimationData::modifierKeyFrame, BSFaceGenAnimationData::phenomeKeyFrame, BSFaceGenAnimationData::expressionKeyFrame2, BSFaceGenKeyframe::type, BSFaceGenKeyframe::timer, BSFaceGenKeyframeMultiple::values, BSFaceGenKeyframeMultiple::count, BSFaceGenKeyframeMultiple::isUpdated: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenAnimationData::SetKeyframeHold, BSFaceGenAnimationData::RestartKeyframe, BSFaceGenAnimationData::keyframeHold, BSFaceGenKeyframe::SetTimer, BSFaceGenKeyframe::Restart, extraGap00, keyframeGap18, animGapA0, animGap21C, gap1D, Slot01, Slot02, Slot03, markUpdated, hold: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    // slot 0x04
    virtual void Restart(bool markUpdated);

    // Stores a new timer value and reports whether it changed.
    bool SetTimer(float timer);

    std::uint32_t type;
    // 0C
    float timer;
};

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    // 10
    float* values;
    std::uint32_t count;
    bool isUpdated;
    std::uint8_t gap1D[0x3];
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "keyframe size");

class BSFaceGenAnimationData
{
public:
    // Sets the hold flag; switching it on restarts three of the keyframes from zero.
    void SetKeyframeHold(bool hold);

    // Restarts one keyframe from a zero timer.
    static void RestartKeyframe(BSFaceGenKeyframeMultiple& keyframe)
    {
        keyframe.SetTimer(0.0f);
        keyframe.Restart(true);
    }

    std::uint8_t extraGap00[0x18];
    std::uint8_t keyframeGap18[0x28];
    // 40
    BSFaceGenKeyframeMultiple expressionKeyFrame2;
    // 60
    BSFaceGenKeyframeMultiple modifierKeyFrame;
    // 80
    BSFaceGenKeyframeMultiple phenomeKeyFrame;
    std::uint8_t animGapA0[0x17B];
    // 21B
    bool keyframeHold;
    std::uint8_t animGap21C[0x4];
};
static_assert(offsetof(BSFaceGenAnimationData, keyframeHold) == 0x21B, "hold flag offset");
