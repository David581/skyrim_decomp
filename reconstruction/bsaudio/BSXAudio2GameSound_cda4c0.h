// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2GameSound: EXE_RTTI
// X3DAUDIO_DISTANCE_CURVE_POINT: CRASHLOGGER_PDB(59818@2026.10.24)
// X3DAUDIO_DISTANCE_CURVE_POINT size: CRASHLOGGER_PDB(59818@2026.10.24); 0x8 bytes, as in the generated layout
// BSXAudio2GameSound size: CRASHLOGGER_PDB(59818@2026.10.24); 0x220 bytes, as in the generated layout
// BSXAudio2GameSound::Functioncda4c0, distance, dspSetting, falloffPoints, unk00, unk11C, nearPercent, firstPercent, secondPercent, thirdPercent, farPercent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One point of the volume falloff curve: where it applies and the volume there.
struct X3DAUDIO_DISTANCE_CURVE_POINT
{
    float distance;
    float dspSetting;
};
static_assert(0x8 == sizeof(X3DAUDIO_DISTANCE_CURVE_POINT), "a curve point is two floats (CrashLogger layout)");

class BSXAudio2GameSound
{
public:
    // Sets the volumes of the falloff curve from five percentages; the first two
    // points share the first value. The engine's attenuation-curve setter is the likely role.
    void Functioncda4c0(std::uint16_t nearPercent, std::uint16_t firstPercent, std::uint16_t secondPercent,
                        std::uint16_t thirdPercent, std::uint16_t farPercent);

    std::uint8_t unk00[0xEC];
    // EC: the volume curve's six points (X3DAudio structures are packed)
    X3DAUDIO_DISTANCE_CURVE_POINT falloffPoints[0x6];
    std::uint8_t unk11C[0x104];
};
static_assert(0xEC == offsetof(BSXAudio2GameSound, falloffPoints), "curve points follow the packed curve header");
static_assert(0x220 == sizeof(BSXAudio2GameSound), "sound object size (CrashLogger layout)");
