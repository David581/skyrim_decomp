// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESContainer, BaseFormComponent: EXE_RTTI
// TESContainer::InitializeDataComponent, TESContainer::ClearDataComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::Function1e0360, TESContainer::ownedEntries: GUESS(low)
// TESContainer::entryCount: GUESS(low); names not taken from a source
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

class TESContainer : public BaseFormComponent
{
public:
    TESContainer();
    ~TESContainer() override;  // compared: 0x1e1160
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    void Function1e0360();

    // 0x08
    void* ownedEntries;
    std::uint32_t entryCount;
    std::uint32_t unk14;
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer record size");
