// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FreeCameraState: EXE_RTTI
// FreeCameraState::SetRotationFromMatrix, FreeCameraState::rotation, BSTPoint2_float: CRASHLOGGER_PDB(59818@2026.10.24)
// FreeCameraState::unk00, FreeCameraState::unk48, NiMatrix3::ToEulerAngles8f60c0, Orientation8f60c0, ToMatrix8f60c0, NiMatrix3::m: GUESS(low)
// BSTPoint2_float::x, BSTPoint2_float::y: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

struct BSTPoint2_float
{
    float x;  // 00
    float y;  // 04
};

struct NiMatrix3
{
    float m[3][3];

    // Writes three angles of the rotation through its out parameters.
    void ToEulerAngles8f60c0(float& a_first, float& a_second, float& a_third);
};

struct Orientation8f60c0;

void ToMatrix8f60c0(Orientation8f60c0* a_source, NiMatrix3* a_out);

class FreeCameraState
{
public:
    // Converts an orientation to a matrix and stores two of its angles as the camera rotation.
    void SetRotationFromMatrix(Orientation8f60c0* a_source);  // compared: 0x8f60c0

    std::uint8_t    unk00[0x3C];
    BSTPoint2_float rotation;  // 3C
    std::uint8_t    unk44[0xC];
};
static_assert(sizeof(FreeCameraState) == 0x50, "FreeCameraState size");
