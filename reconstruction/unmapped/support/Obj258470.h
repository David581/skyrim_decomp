// Source exposure: mixed (community headers; pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: TestBit, treated as adapted: shaped like TestBit in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelData258470, Obj258470, HasModel, ValidateForm, flags, modelData: GUESS(low)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESBoundObject, TESModel: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// BaseForm258470: GUESS(low) STANDIN; a view of TESForm that keeps the signature type of this unit
#pragma once

#include <cstdint>

struct ModelData258470
{
    std::uint32_t HasModel() const;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;     // 08
    std::uint32_t flags;     // 10
    std::uint8_t unk14[6];   // 14
    std::uint8_t formType;   // 1A
};

class TESBoundObject : public TESForm
{
};

struct BaseForm258470 : TESForm
{
};

class TESModel
{
public:
    virtual ~TESModel();

    ModelData258470 modelData;  // 08
};

class Obj258470
{
public:
    static std::uint32_t ValidateForm(BaseForm258470* form);
};
