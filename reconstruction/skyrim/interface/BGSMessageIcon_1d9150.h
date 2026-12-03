// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMessageIcon, BaseFormComponent, TESIcon, TESTexture: EXE_RTTI
// TESIcon::TESIcon: CRASHLOGGER_PDB(59818@2026.10.24)
// ~BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, icon, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMessageIcon::BGSMessageIcon: GUESS(low); textureName is a plain pointer standing in for BSFixedString
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    BaseFormComponent() = default;
    virtual ~BaseFormComponent();  // 00

    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESTexture : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    const char* textureName;  // 08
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
    BGSMessageIcon();  // compared: 0x1d9150
    ~BGSMessageIcon() override;

    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");
