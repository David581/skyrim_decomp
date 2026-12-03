// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, TESModel, GetModel, SetModel, model, BSFixedString, skeletonModels, SEX, kMale, kFemale, kTotal, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::HasValue: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRace::Function3e35f0, TESModel::Slot01..Slot03, TESModel::pad10, pad000, HasModelPath: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    std::int32_t HasValue() const;  // CrashLogger suffix _140C28FE0 dropped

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
    std::uint8_t  pad10[0x18];
};

// Whether an optional model has a path set; an absent model has none.
inline std::int32_t HasModelPath(const TESModel* a_model)
{
    return a_model ? a_model->model.HasValue() : 0;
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
    std::int32_t Function3e35f0(SEX a_sex) const;  // compared: 0x3e35f0

    std::uint8_t pad000[0x98];
    TESModel     skeletonModels[2];  // 098
};
