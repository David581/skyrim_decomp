// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, TESModel, GetModel, SetModel, model, BSFixedString, skeletonModels, SEX, kMale, kFemale, kTotal, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::HasValue: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRace::Function3e3650, TESModel::Slot01, Slot02, Slot03, unk10, unk00, ModelPathOf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    // callee 0xeb1380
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
    std::uint8_t  unk10[0x18];
};

// Path of an optional model, or null when there is no model.
inline const char* ModelPathOf(const TESModel* a_model)
{
    return a_model ? a_model->GetModel() : nullptr;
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
    const char* Function3e3650(SEX a_sex) const;  // compared: 0x3e3650

    std::uint8_t unk00[0x98];
    TESModel     skeletonModels[2];  // 098
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");
static_assert(offsetof(TESRace, skeletonModels) == 0x98, "skeletonModels offset");
