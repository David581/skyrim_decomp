// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESTexture, TESIcon, BGSMessageIcon, BSFixedString, icon, textureName: CRASHLOGGER_PDB(59818@2026.10.24)
// data, InitializeDataComponent, ClearDataComponent, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>

struct BSFixedString
{
    const char* data;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent* a_rhs) = 0;
};

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    BSFixedString textureName;
};

class TESIcon : public TESTexture
{
public:
    TESIcon();
    ~TESIcon() override;
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    BGSMessageIcon();
    ~BGSMessageIcon() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    TESIcon icon;
};

static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");
static_assert(offsetof(BGSMessageIcon, icon) == 0x08, "BGSMessageIcon::icon offset");
