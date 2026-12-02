// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESValueForm, TESWeightForm, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sub_140193D00: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger PDB names TESWaterForm as `this`, while the source RTTI descriptor is TESForm
// CastTarget2_1e50c0, CastTarget4_1e50c0: GUESS(low); dynamic_cast target classes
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

class CastTarget2_1e50c0 : public BaseFormComponent
{
public:
    ~CastTarget2_1e50c0() override;
};

class TESWeightForm : public BaseFormComponent
{
public:
    ~TESWeightForm() override;
};

class CastTarget4_1e50c0 : public BaseFormComponent
{
public:
    ~CastTarget4_1e50c0() override;
};

class TESWaterForm : public TESForm
{
};
