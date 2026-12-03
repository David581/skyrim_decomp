// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundCategory, TESForm, TESFullName, BSISoundCategory: EXE_RTTI
// BGSSoundCategory::GetCategoryAttenuation: CRASHLOGGER_PDB(59818@2026.10.24)
// Matches, GetCategoryVolume, SetCategoryVolume, GetCategoryFrequency, SetCategoryFrequency, SetCategoryAttenuation, flags, unk3C, parentCategory, unk48, attenuation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::pad08, TESFullName::pad08: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t pad08[0x18];  // 08
};

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    std::uint8_t pad08[0x8];  // 08
};

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00

    virtual bool          Matches(const BSISoundCategory* a_category) const = 0;  // 01
    virtual float         GetCategoryVolume() const = 0;                          // 02
    virtual void          SetCategoryVolume(float a_value) = 0;                   // 03
    virtual float         GetCategoryFrequency() const = 0;                       // 04
    virtual void          SetCategoryFrequency(float a_value) = 0;                // 05
    virtual std::uint16_t GetCategoryAttenuation() const = 0;                     // 06
    virtual void          SetCategoryAttenuation(std::uint16_t a_value) = 0;      // 07
};

class BGSSoundCategory :
    public TESForm,          // 00
    public TESFullName,      // 20
    public BSISoundCategory  // 30
{
public:
    // Entered with the BSISoundCategory base as this.
    std::uint16_t GetCategoryAttenuation() const override;  // compared: 0x329980

    std::uint32_t     flags;           // 38
    std::uint32_t     unk3C;           // 3C
    BGSSoundCategory* parentCategory;  // 40
    std::uint16_t     unk48;           // 48
    std::uint16_t     attenuation;     // 4A
};
