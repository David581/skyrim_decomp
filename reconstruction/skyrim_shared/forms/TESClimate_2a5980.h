// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TESClimate::~TESClimate as similar to momusdigital/fnv_decomp@2b07cb3 src/tesclimate.cpp:198 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/tesclimate.cpp:198 resembles TESClimate::~TESClimate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESTexture, TESModel, TESForm, TESClimate: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESTexture::unk08, TESModel::unk08, TESClimate::unk20, TESClimate::unk48, TESClimate::unk50, TESClimate::unk58, TESClimate::unk78, TESForm::unk08: GUESS(low); offsets from the image, purposes unknown
// Part30a190, Part30a190::unk00: GUESS(low) STANDIN
// TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line.
class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    std::uint8_t unk08[0x8];  // 08
};

// A member destroyed out of line; only its first word is declared.
class Part30a190
{
public:
    ~Part30a190();  // callee at 0x30a190

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line.
class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350
    void ClearData();  // callee at 0x1e36b0

    std::uint8_t unk08[0x18];  // 08
};

class TESClimate : public TESForm
{
public:
    virtual ~TESClimate();

    TESModel unk20;  // 20
    Part30a190 unk48;  // 48
    std::uint8_t unk50[0x8];  // 50
    TESTexture unk58[0x2];  // 58
    std::uint8_t unk78[0x8];  // 78
};
static_assert(sizeof(TESClimate) == 0x80, "the size its deleting destructor passes to the delete");
