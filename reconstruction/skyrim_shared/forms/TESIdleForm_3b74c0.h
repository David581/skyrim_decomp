// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: TESIdleForm_3b74c0::FixNextIdles, from TESIdleForm::FixNextIdles (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_8_o2.cpp:1096, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_8_o2.cpp:1096
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp:343 resembles NiFormArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm: EXE_RTTI
// TESIdleForm::prevIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFormArray, NiFormArray::Compact, NiFormArray::InsertFormAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESIdleForm_3b74c0::FixNextIdles: GUESS(low); the counterpart of TESIdleForm::FixNextIdles in momusdigital/f4_decomp
// NiFormArray::base, NiFormArray::size, NiFormArray::usedSize: GUESS(low); _data, _freeIdx and _size of NiTLargeArray in CommonLibSSE-NG; m_pBase, m_uiSize and m_uiESize in momusdigital/f4_decomp
// TESIdleForm_3b74c0, NiFormArray::unk00, NiFormArray::unk10, NiFormArray::GetAt, NiFormArray::Clear, TESIdleForm::unk20, kNotFound, kTextLength, a_array, a_index, a_form, text, self, next, missing, index, nextIndex, count, i, idle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

constexpr std::uint32_t kNotFound = 0xFFFFFFFF;
constexpr std::uint32_t kTextLength = 0x200;

// An array of forms that keeps count of its used elements.
class NiFormArray
{
public:
    void Compact();                                               // callee at 0x24af00
    void InsertFormAt(std::uint32_t a_index, TESForm* a_form);  // callee at 0x24acc0

    TESForm* GetAt(std::uint32_t a_index) const { return base[a_index]; }

    // Empties one element.
    void Clear(std::uint32_t a_index)
    {
        if (a_index >= size) {
            size = a_index + 1;
        } else if (base[a_index]) {
            --usedSize;
        }
        base[a_index] = nullptr;
    }

    void*         unk00;     // 00
    TESForm**     base;      // 08
    std::uint32_t unk10;     // 10
    std::uint32_t size;      // 14
    std::uint32_t usedSize;  // 18
};
static_assert(offsetof(NiFormArray, size) == 0x14, "NiFormArray::size offset");

class TESIdleForm : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    TESIdleForm* prevIdle;     // 40
};
static_assert(offsetof(TESIdleForm, prevIdle) == 0x40, "TESIdleForm::prevIdle offset");

// The idle form with the function that orders a list of idles.
class TESIdleForm_3b74c0 : public TESIdleForm
{
public:
    void FixNextIdles(NiFormArray* a_array);  // compared: 0x3b74c0
};
