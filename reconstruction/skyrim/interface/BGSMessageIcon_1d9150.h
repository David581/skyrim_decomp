// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESTexture, TESIcon, BGSMessageIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, icon, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                            // 00
    virtual void InitializeDataComponent() = 0;              // 01
    virtual void ClearDataComponent() = 0;                   // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) = 0;  // 03
};

// Only the slots up to the one this unit calls are declared; the class has more.
class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    BSFixedString textureName;  // 08
};

class TESIcon : public TESTexture
{
public:
    TESIcon();  // 0x1e85b0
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
static_assert(offsetof(BGSMessageIcon, icon) == 0x08, "BGSMessageIcon::icon offset");
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");
