// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2GameSound: EXE_RTTI
// BSGameSound::unk74, BSGameSound::unk78, BSGameSound::UpdateEmitterPosition, X3DAUDIO_DISTANCE_CURVE_POINT, X3DAUDIO_EMITTER::CurveDistanceScalar: CRASHLOGGER_PDB(59818@2026.10.24)
// X3DAUDIO_DISTANCE_CURVE_POINT size: CRASHLOGGER_PDB(59818@2026.10.24); 0x8 bytes, as in the generated layout
// BSXAudio2GameSound::Functioncda3e0, Clamp01, nearDistance, farDistance, distance, dspSetting, falloffPoints, curveDistanceScalar, VirtualSlot00 to VirtualSlot0C, gap08, gap7C, gap11C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One point of the volume falloff curve; the distance is a fraction of the far distance.
struct X3DAUDIO_DISTANCE_CURVE_POINT
{
    float distance;
    float dspSetting;
};
static_assert(0x8 == sizeof(X3DAUDIO_DISTANCE_CURVE_POINT), "a curve point is two floats (CrashLogger layout)");

inline float Clamp01(float fraction)
{
    if (fraction < 0.0f) {
        fraction = 0.0f;
    }
    if (fraction > 1.0f) {
        fraction = 1.0f;
    }
    return fraction;
}

class BSXAudio2GameSound
{
public:
    virtual void VirtualSlot00();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot0A();
    virtual void VirtualSlot0B();
    virtual void VirtualSlot0C();
    virtual void UpdateEmitterPosition();

    // Rebuilds the falloff curve for a new near and far distance.
    void Functioncda3e0(float nearDistance, float farDistance);

    std::uint8_t gap08[0x6C];
    // 74
    float unk74;
    // 78
    float unk78;
    std::uint8_t gap7C[0x70];
    // EC: the volume curve's six points (X3DAudio structures are packed)
    X3DAUDIO_DISTANCE_CURVE_POINT falloffPoints[0x6];
    std::uint8_t gap11C[0xC4];
    // 1E0: the emitter's curve distance scaler
    float curveDistanceScalar;
};
static_assert(0x74 == offsetof(BSXAudio2GameSound, unk74), "far distance field");
static_assert(0xEC == offsetof(BSXAudio2GameSound, falloffPoints), "curve points follow the packed curve header");
static_assert(0x1E0 == offsetof(BSXAudio2GameSound, curveDistanceScalar), "emitter scaler field");
