// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, later revised after the Fallout 4 method; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_e_o2.cpp:35
// Adapted bodies: TESRace::GetModelLength, from the method of the same name in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_e_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, TESModel, GetModel, SetModel, model, BSFixedString, skeletonModels, SEX, kMale, kFemale, kTotal, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace::GetModelLength, BSFixedString::QLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESRace::GetSkeletonModel, TESModel::Slot01..Slot03, TESModel::unk10, GetPathLength: GUESS(low)
// TESRace::unk000 to TESRace::unk090: GUESS(low); the parts before the skeleton models
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    // The number of characters, zero without a string; callee at 0xeb1380, declared only.
    std::uint32_t QLength() const;

    const char* data;  // 00
};

class TESModel
{
public:
    virtual ~TESModel();                           // 00
    virtual void        Slot01();                  // 01
    virtual void        Slot02();                  // 02
    virtual void        Slot03();                  // 03
    virtual const char* GetModel() const;          // 04
    virtual void        SetModel(const char* a_model);  // 05

    BSFixedString model;  // 08
    std::uint8_t  unk10[0x18];
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// The length of the path of an optional model; an absent model has none.
inline std::uint32_t GetPathLength(const TESModel* a_model)
{
    return a_model ? a_model->model.QLength() : 0;
}

enum class SEX : std::int32_t
{
    kMale = 0,
    kFemale = 1,
    kTotal = 2
};

class TESRace
{
public:
    // Returns the skeleton model of a_sex, or the male one when that has no path.
    const TESModel* GetSkeletonModel(SEX a_sex) const
    {
        const TESModel* skeleton = &skeletonModels[static_cast<std::int32_t>(a_sex)];
        if (skeleton->model.QLength() == 0) {
            skeleton = &skeletonModels[static_cast<std::int32_t>(SEX::kMale)];
        }
        return skeleton;
    }

    std::uint32_t GetModelLength(SEX a_sex) const;  // compared: 0x3e35f0

    std::uint64_t unk000;  // 000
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
    TESModel     skeletonModels[2];   // 098
};
static_assert(offsetof(TESRace, skeletonModels) == 0x98, "TESRace::skeletonModels offset");
