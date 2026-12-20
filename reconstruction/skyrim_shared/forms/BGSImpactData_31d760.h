// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part32e040, Part32e040::unk00: GUESS(low) STANDIN
// TESForm, TESModel, BGSImpactData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSImpactData::unk48, BGSImpactData::unk88, BGSImpactData::unk90, TESForm::unk08, TESModel::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part32e040
{
public:
    ~Part32e040();  // callee at 0x32e040

    std::uint64_t unk00;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class BGSImpactData : public TESForm, public TESModel
{
public:
    virtual ~BGSImpactData();

    std::uint8_t unk48[0x40];  // 48
    Part32e040 unk88;  // 88
    std::uint8_t unk90[0x20];  // 90
};
static_assert(sizeof(BGSImpactData) == 0xb0, "the size its deleting destructor passes to the delete");
