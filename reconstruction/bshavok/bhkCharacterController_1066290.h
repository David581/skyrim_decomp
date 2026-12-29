// Source exposure: mixed (community declarations; the pinned image listing; through VectorLength.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the arithmetic comes from VectorLength.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterController_1066290, flags, pitchAngle, rollAngle: GUESS(low) STANDIN; a partial view of bhkCharacterController with the names of CommonLibSSE-NG, as in bhkCharacterController_675110.h
// TurnTo, GetTransform_04, SetTransform_13, SetRotation, SetAxisAngle, MultiplyRotation, Rotation_1066290, RotationMask_1066290, k*, Unk_*, unk008, unk21C, a_*, rotation, transform, axis, turn: GUESS(low)
// hkTransform, hkVector4, VectorLength: from bshavok/VectorLength.h and the header it includes, labelled there
#pragma once

#include "bshavok/VectorLength.h"

#include <cstddef>
#include <cstdint>

// The three axes of a rotation.
struct Rotation_1066290
{
    hkVector4 columns[3];  // 00
};

void SetRotation(hkTransform& a_transform, const hkVector4& a_rotation);                     // callee at 0xaa3f40
void SetAxisAngle(Rotation_1066290& a_rotation, const hkVector4& a_axis, float a_angle);     // callee at 0xaa3fe0
void MultiplyRotation(hkTransform& a_transform, const Rotation_1066290& a_rotation);         // callee at 0xaab1a0; guess: turns the axes of the transform further

// Which flags let the controller turn.
enum RotationMask_1066290 : std::uint32_t
{
    kTurns = 0x46020001,
    kPitches = 0x02020000,
    kRolls = 0x04020000
};

// The merged declarations of bhkCharacterController do not have the two functions with a transform together with the angles.
class bhkCharacterController_1066290
{
public:
    virtual ~bhkCharacterController_1066290();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03();
    virtual void GetTransform_04(hkTransform& a_transform) const;  // 04
    virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void SetTransform_13(const hkTransform& a_transform);  // 13

    // Turns the body of the controller, with its pitch and roll on top.
    void TurnTo(const hkVector4& a_rotation);  // compared: 0x1066290

    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint32_t flags;       // 218
    std::uint32_t unk21C;  // 21C
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint32_t unk248;  // 248
    float         pitchAngle;  // 24C
    float         rollAngle;   // 250
};
static_assert(offsetof(bhkCharacterController_1066290, flags) == 0x218, "bhkCharacterController_1066290::flags offset");
static_assert(offsetof(bhkCharacterController_1066290, pitchAngle) == 0x24C, "bhkCharacterController_1066290::pitchAngle offset");
