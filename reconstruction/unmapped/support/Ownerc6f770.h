// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the growth of the array follows its twin 0xb9e410
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerc6f770, Functionc6f770, TextRange_c6f770, begin, end, GetText_cc0d30, MakeItem_c6e3f0, items, a_text, array, item, unk00: GUESS(low) STANDIN; partial view of an unknown class
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// A piece of a text.
struct TextRange_c6f770
{
    const char* begin;  // 00
    const char* end;    // 08
};

class Ownerc6f770
{
public:
    void Functionc6f770();  // compared: 0xc6f770

    TextRange_c6f770 GetText_cc0d30();                                // callee at 0xcc0d30, declared only
    void*            MakeItem_c6e3f0(const TextRange_c6f770& a_text);  // callee at 0xc6e3f0, declared only

    std::uint64_t  unk00;  // 00
    std::uint64_t  unk08;  // 08
    std::uint64_t  unk10;  // 10
    std::uint64_t  unk18;  // 18
    std::uint64_t  unk20;  // 20
    std::uint64_t  unk28;  // 28
    std::uint64_t  unk30;  // 30
    std::uint64_t  unk38;  // 38
    std::uint64_t  unk40;  // 40
    std::uint64_t  unk48;  // 48
    std::uint64_t  unk50;  // 50
    std::uint64_t  unk58;  // 58
    std::uint64_t  unk60;  // 60
    std::uint64_t  unk68;  // 68
    std::uint64_t  unk70;  // 70
    std::uint64_t  unk78;  // 78
    std::uint64_t  unk80;  // 80
    std::uint64_t  unk88;  // 88
    std::uint64_t  unk90;  // 90
    std::uint64_t  unk98;  // 98
    std::uint64_t  unkA0;  // A0
    std::uint64_t  unkA8;  // A8
    std::uint64_t  unkB0;  // B0
    std::uint64_t  unkB8;  // B8
    std::uint64_t  unkC0;  // C0
    std::uint64_t  unkC8;  // C8
    std::uint64_t  unkD0;  // D0
    std::uint64_t  unkD8;  // D8
    std::uint64_t  unkE0;  // E0
    std::uint64_t  unkE8;  // E8
    std::uint64_t  unkF0;  // F0
    std::uint64_t  unkF8;  // F8
    hkArray<void*> items;  // 100
};
static_assert(offsetof(Ownerc6f770, items) == 0x100, "array offset");
