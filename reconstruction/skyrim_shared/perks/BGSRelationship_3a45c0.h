// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRelationship: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRelationship::BGSRelationship, TESForm::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formType, parentForm, field28, field30, assocType, pad3C, unknown08, unknown1B: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // 00

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSRelationship : public TESForm
{
public:
    explicit BGSRelationship(void* a_parent);  // compared: 0x3a45c0
    ~BGSRelationship() override;  // 00

    void* parentForm;        // 20
    std::uint64_t field28;   // 28
    std::uint64_t field30;   // 30
    std::uint32_t assocType; // 38
    std::uint32_t pad3C;     // 3C
};
static_assert(offsetof(BGSRelationship, parentForm) == 0x20, "BGSRelationship::parentForm offset");
static_assert(offsetof(BGSRelationship, assocType) == 0x38, "BGSRelationship::assocType offset");
static_assert(sizeof(BGSRelationship) == 0x40, "BGSRelationship size");
