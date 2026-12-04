// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unit1ef670, CopyFrom1ef670, value: GUESS(low); Unit1ef670 is a view of the cast target, the owner class of the method is not established
// BaseFormComponent, TESQualityForm: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// BaseComponent1ef670: GUESS(low) STANDIN; a view of BaseFormComponent that keeps the signature type of this unit
#pragma once

#include <cstddef>
#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESQualityForm : public BaseFormComponent
{
public:
    std::uint32_t value;  // 08
};
static_assert(offsetof(TESQualityForm, value) == 0x08, "TESQualityForm::value offset");

class BaseComponent1ef670 : public BaseFormComponent
{
};

class Unit1ef670 : public TESQualityForm
{
public:
    void CopyFrom1ef670(BaseComponent1ef670* a_source);  // compared: 0x1ef670
};
