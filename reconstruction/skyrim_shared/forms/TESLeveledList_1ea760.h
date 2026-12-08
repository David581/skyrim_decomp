// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLeveledList, BaseFormComponent: EXE_RTTI
// BaseFormComponent::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::Function1e8970, TESLeveledList::TESLeveledList, unk08: GUESS(low); the cleanup routine run by the destructor is not named anywhere
#pragma once

#include <cstddef>
#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
    virtual void InitializeDataComponent();
};

class TESLeveledList : public BaseFormComponent
{
public:
    TESLeveledList();
    ~TESLeveledList() override;  // compared: 0x1ea760

    void Function1e8970();

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(TESLeveledList) == 0x28, "leveled list size from the deleting destructor");
