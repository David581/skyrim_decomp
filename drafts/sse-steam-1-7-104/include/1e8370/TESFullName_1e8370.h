// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFullName, BaseFormComponent: EXE_RTTI
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; here a one-pointer string wrapper
// TESFullName::Function1e8370, NameString1e8370, NameString1e8370::EqualsText, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NameString1e8370
{
    bool EqualsText(const char* a_text) const;

    const char* entry;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* a_source);
};

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;
    virtual const char*   GetFullName() const;

    // True when the other component is not a full name, or its text differs from ours.
    bool Function1e8370(const BaseFormComponent* a_other);

    NameString1e8370 fullName;
};
static_assert(offsetof(TESFullName, fullName) == 0x8, "fullName position");
