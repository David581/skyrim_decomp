// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSListForm: EXE_RTTI
// TESForm, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function320210, FormPtrArray320210, FormIdArray320210, Count, At, entries, extraForms, data, capacity, size, a_slot, a_pos, unk00, unk0C, unk14: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t a_formId);
};

struct FormIdArray320210
{
    std::uint32_t Count() const { return size; }
    std::uint32_t At(std::uint32_t a_pos) const { return data[a_pos]; }

    // 00
    std::uint32_t* data;
    // 08
    std::uint32_t  capacity;
    // 0C
    std::uint32_t  unk0C;
    // 10
    std::uint32_t  size;
    // 14
    std::uint32_t  unk14;
};

struct FormPtrArray320210
{
    std::uint32_t Count() const { return size; }
    TESForm* At(std::uint32_t a_pos) const { return data[a_pos]; }

    // 00
    TESForm**     data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    // 14
    std::uint32_t unk14;
};

class BGSListForm
{
public:
    TESForm* Function320210(std::uint32_t a_slot);

    // 00
    std::uint8_t     unk00[0x20];
    // 20
    FormPtrArray320210 entries;
    // 38
    FormIdArray320210*  extraForms;
};
