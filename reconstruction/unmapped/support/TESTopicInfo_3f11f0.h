// Source exposure: mixed (sibling source; community declarations; the image's run-time type information; CrashLogger PDB layouts; the pinned image listing; the sources the included headers name).
// Code origin: TESTopicInfo::SetPrompt is adapted from the Fallout 4 decompilation; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_1_o2.cpp:1426
// SetPrompt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTopicInfo: EXE_RTTI; skyrim_shared/dialogue/TESTopicInfo_3f4a40.h has the class without a constructor and with an untyped condition
// parentTopic, dataInfo, objConditions, infoIndex, saidOnce, favorLevel, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, timeUntilReset, TESTopicInfo::data, fileOffset, TESTopic, TESTopicInfo::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk44, unk48, unk4C, PromptTable, PromptTable::SetAt, a_info, a_prompt, g_table209deb0, TESTopicInfo::Function3f5a10, TESTopicInfo::Function3f5b80, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap4b6800.h"
#include "skyrim_shared/forms/TESForm_2636c0.h"

class TESTopic;

// The prompts of the topic infos that have one, by the address of the info.
class PromptTable : public BSTScatterTable4b6800<std::uint64_t, BSFixedString>
{
public:
    void SetAt(std::uint64_t a_info, const BSFixedString& a_value);  // declared only
};

extern PromptTable g_table209deb0;  // data at 0x209deb0

struct TOPIC_INFO_DATA
{
    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// One answer of a dialogue topic.
class TESTopicInfo : public TESForm
{
public:
    TESTopicInfo();  // compared: 0x3f11f0
    ~TESTopicInfo() override;

    void InitializeData() override;  // 04

    // Keeps a prompt for this info, or drops the one it has when the new one is empty.
    void SetPrompt(const char* a_prompt)
    {
        if (a_prompt && *a_prompt) {
            g_table209deb0.SetAt(reinterpret_cast<std::uint64_t>(this), BSFixedString(a_prompt));
        } else {
            g_table209deb0.RemoveAt(reinterpret_cast<std::uint64_t>(this), [](const BSFixedString&) {});
        }
    }

    // guess: these two set or, for null, remove what two more shared tables hold for this info.
    void Function3f5a10(void* a_value);  // callee at 0x3f5a10
    void Function3f5b80(void* a_value);  // callee at 0x3f5b80

    TESTopic*       parentTopic;    // 20
    TESTopicInfo*   dataInfo;       // 28
    TESCondition    objConditions;  // 30
    std::uint16_t   infoIndex;      // 38
    bool            saidOnce;       // 3A
    std::uint8_t    favorLevel;     // 3B
    TOPIC_INFO_DATA data;           // 3C
    std::uint32_t   fileOffset;     // 40
    std::uint32_t   unk44;          // 44
    std::uint32_t   unk48;          // 48
    std::uint32_t   unk4C;          // 4C
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");
static_assert(sizeof(TESTopicInfo) == 0x50, "TESTopicInfo size");
