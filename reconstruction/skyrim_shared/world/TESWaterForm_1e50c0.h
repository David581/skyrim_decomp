// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESValueForm, TESWeightForm, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sub_140193D00: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger PDB names TESWaterForm as `this`, while the source RTTI descriptor is TESForm
// TESHealthForm, TESAttackDamageForm: STANDIN EXE_RTTI; dynamic_cast target classes, names from the descriptors in the image
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;
    std::uint32_t sub_140193D00();
};

class TESValueForm : public BaseFormComponent
{
public:
    ~TESValueForm() override;
};

class TESHealthForm : public BaseFormComponent
{
public:
    ~TESHealthForm() override;
};

class TESWeightForm : public BaseFormComponent
{
public:
    ~TESWeightForm() override;
};

class TESAttackDamageForm : public BaseFormComponent
{
public:
    ~TESAttackDamageForm() override;
};

class TESWaterForm : public TESForm
{
};
