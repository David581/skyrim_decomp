// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSpellList, BaseFormComponent: EXE_RTTI
// TESSpellList::InitializeDataComponent, TESSpellList::ClearDataComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSpellList::Function1f1440, TESSpellList::spellData: GUESS(low)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent* other);
};

class TESSpellList : public BaseFormComponent
{
public:
    TESSpellList();
    ~TESSpellList() override;  // compared: 0x1f2830
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    void Function1f1440();

    // 0x08
    void* spellData;
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList record size");
