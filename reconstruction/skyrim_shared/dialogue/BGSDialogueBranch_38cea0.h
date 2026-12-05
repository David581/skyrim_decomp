// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSDialogueBranch, TESTopic: EXE_RTTI
// BGSDialogueBranch::SetEntryTopic, TESTopic::DetachBranch, TESTopic::AttachBranch, TestBit, kSkipBit, flagWord, entryTopic, branchKind, unk*: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Resemblance: TestBit resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstdint>

class BGSDialogueBranch;

class TESTopic
{
public:
    void DetachBranch(std::uint32_t kind, BGSDialogueBranch* branch);
    void AttachBranch(std::uint32_t kind, BGSDialogueBranch* branch);
};

// Flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class BGSDialogueBranch
{
public:
    static constexpr std::uint32_t kSkipBit = 14;

    void SetEntryTopic(TESTopic* topic);

    std::uint8_t  unk00[0x10];
    std::uint32_t flagWord;
    std::uint8_t  unk14[0x14];
    TESTopic*     entryTopic;
    std::uint8_t  unk30[0x8];
    std::uint32_t branchKind;
};
