// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent, TESObjectREFR: EXE_RTTI
// BaseFormComponent::~BaseFormComponent, TESObjectREFR::GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetMeshNameWithoutPrefix: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// TESForm::FormatModelScaleKey, TESForm::unk08, TESObjectREFR::Function2eeb70, ReferenceModelName1df750, kModelScaleKeyFormat1814e80, placed, output: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    // The model file name of a form, as written in its record, or an empty string.
    static const char* GetMeshNameWithoutPrefix(TESForm* queried);

    // Writes the model name of this form (or of the reference standing for it) followed by the reference's scale.
    void FormatModelScaleKey(TESObjectREFR* placed, char* output);

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class TESObjectREFR : public TESForm
{
public:
    // A model name the reference itself carries, or null.
    const char* Function2eeb70();
    float GetScale();
};

// A model name for the pair of base form and reference, or null.
const char* ReferenceModelName1df750(TESForm* base, TESObjectREFR* placed);

// The text layout of a model name followed by a scale with two decimals.
extern const char kModelScaleKeyFormat1814e80[];
