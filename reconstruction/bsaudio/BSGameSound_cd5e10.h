// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG and powerof3/CommonLibSSE declarations).
// Code origin: the SetOutputModel body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ae0000_f_o2.cpp:1023
// BSGameSound, BSISoundOutputModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetOutputModel, OutputModelChangedImpl, DoGetUsesHRTF, DoGetHasSpeakerBias, DoGetAttenuatesWithDistance, SoundTypeFlag, kTypeFlag_3D, kTypeFlag_2D, kTypeFlag_2DRadius, kTypeFlag_SpatialMask, Is3DSound, Is2DRadiusSound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttenuationCurve, GetMinDistance, GetMaxDistance, GetPoint, GetCurve, SetDistances, SetCurvePoints, Unk_00-Unk_10, a_model, a_index, a_min, a_max, a_point0-a_point4: GUESS(low)
// soundTypeFlags: GUESS(low); not declared under this name and scope in the cited sources
// unk08, unk54: GUESS(low); unread bytes, named by offset
// outputModel: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>

// How the volume of a sound falls with the distance: two distances and five points between them.
class AttenuationCurve
{
public:
    virtual void         Unk_00() = 0;                              // 00
    virtual float        GetMinDistance() const = 0;                // 01
    virtual float        GetMaxDistance() const = 0;                // 02
    virtual std::uint8_t GetPoint(std::uint32_t a_index) const = 0;  // 03
};

class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();                               // 00
    virtual bool DoGetUsesHRTF() const = 0;                       // 01
    virtual bool DoGetHasSpeakerBias() const = 0;                 // 02
    virtual void Unk_03() const = 0;                              // 03
    virtual bool DoGetAttenuatesWithDistance() const = 0;         // 04
    virtual void Unk_05() const = 0;                              // 05
    virtual void Unk_06() const = 0;                              // 06
    virtual const AttenuationCurve* GetCurve() const = 0;         // 07
};

// A playing sound; a partial view.
class BSGameSound
{
public:
    enum SoundTypeFlag : std::uint32_t
    {
        kTypeFlag_3D = 1u << 0,
        kTypeFlag_2D = 1u << 1,
        kTypeFlag_2DRadius = 1u << 2,
        kTypeFlag_SpatialMask = kTypeFlag_3D | kTypeFlag_2D | kTypeFlag_2DRadius
    };

    virtual void OutputModelChangedImpl() = 0;  // 00
    virtual ~BSGameSound();                     // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B() = 0;  // 0B
    virtual void Unk_0C() = 0;  // 0C
    virtual void Unk_0D() = 0;  // 0D
    virtual void Unk_0E() = 0;  // 0E
    virtual void Unk_0F() = 0;  // 0F
    virtual void Unk_10() = 0;  // 10
    virtual void SetDistances(float a_max, float a_min) = 0;  // 11
    virtual void SetCurvePoints(std::uint16_t a_point0, std::uint16_t a_point1, std::uint16_t a_point2, std::uint16_t a_point3, std::uint16_t a_point4) = 0;  // 12

    void SetOutputModel(const BSISoundOutputModel* a_model);  // compared: 0xcd5e10

    bool Is3DSound() const
    {
        bool result = (soundTypeFlags & kTypeFlag_3D) != 0;
        if (outputModel) {
            result = outputModel->DoGetAttenuatesWithDistance() && outputModel->DoGetUsesHRTF();
        }
        return result;
    }

    bool Is2DRadiusSound() const
    {
        bool result = ((soundTypeFlags >> 2) & 1) != 0;
        if (outputModel) {
            result = outputModel->DoGetAttenuatesWithDistance() && outputModel->DoGetHasSpeakerBias();
        }
        return result;
    }

    std::uint8_t               unk08[0x48];     // 08
    std::uint32_t              soundTypeFlags;  // 50
    std::uint8_t               unk54[0x64];     // 54
    const BSISoundOutputModel* outputModel;     // B8
};
static_assert(offsetof(BSGameSound, soundTypeFlags) == 0x50, "BSGameSound::soundTypeFlags offset");
static_assert(offsetof(BSGameSound, outputModel) == 0xB8, "BSGameSound::outputModel offset");
