// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; the owner and the script object at 68 follow the merged skyrim/interface/ContentMenu_5736c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentMenu: EXE_RTTI STANDIN; the owner is a guess, the function uses the script object that the merged functions of this menu use; declared again because that header has no text buffer
// Function572460, AppendZeros, textLength, text, a_array, a_count, kText_18eece8, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC4: GUESS(low)
// GFxValue: from skyrim/interface/GFxValue_5736c0.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3c39c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim/interface/GFxValue_5736c0.h"

extern const char kText_18eece8[];  // the name of the script function that is told about the agreement

// Appends a number of zero characters; the array stays as it is when there is no memory.
inline void AppendZeros(BSTArray<char>& a_array, std::uint32_t a_count)
{
    if (a_array.SetAllocSize(a_array._size + a_count)) {
        char* item = a_array.QBuffer() + a_array._size;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            *item = 0;
            ++item;
        }
        a_array._size += a_count;
    }
}

// The menu that shows downloadable content.
class ContentMenu
{
public:
    virtual ~ContentMenu();  // 00

    void Function572460();  // compared: 0x572460

    std::uint64_t  unk08;        // 08
    std::uint64_t  unk10;        // 10
    std::uint64_t  unk18;        // 18
    std::uint64_t  unk20;        // 20
    std::uint64_t  unk28;        // 28
    std::uint64_t  unk30;        // 30
    std::uint64_t  unk38;        // 38
    std::uint64_t  unk40;        // 40
    std::uint64_t  unk48;        // 48
    std::uint64_t  unk50;        // 50
    std::uint64_t  unk58;        // 58
    std::uint64_t  unk60;        // 60
    GFxValue       unk68;        // 68
    std::uint64_t  unk80;        // 80
    std::uint64_t  unk88;        // 88
    std::uint64_t  unk90;        // 90
    std::uint64_t  unk98;        // 98
    std::uint64_t  unkA0;        // A0
    std::uint64_t  unkA8;        // A8
    std::uint64_t  unkB0;        // B0
    std::uint64_t  unkB8;        // B8
    std::uint32_t  textLength;   // C0
    std::uint32_t  unkC4;        // C4
    BSTArray<char> text;         // C8
};
static_assert(offsetof(ContentMenu, unk68) == 0x68, "ContentMenu::unk68 offset");
static_assert(offsetof(ContentMenu, textLength) == 0xC0, "ContentMenu::textLength offset");
static_assert(offsetof(ContentMenu, text) == 0xC8, "ContentMenu::text offset");
