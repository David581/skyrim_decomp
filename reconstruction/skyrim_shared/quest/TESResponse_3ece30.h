// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: TESResponse_3ece30::GetFileName, from the function at that line (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_2_o2.cpp:251, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_2_o2.cpp:251
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic, TESTopicInfo, TESQuest, TESTopic::ownerQuest, TESTopicInfo::parentTopic, TESTopicInfo::dataInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESResponse_3ece30::responseNumber: GUESS(low); the counterpart of TESTopicInfo::ResponseData::responseNumber in CommonLibSSE-NG
// GetFormFile_1e5ae0: GUESS(low); CommonLibSSE-NG knows it as TESForm::GetFile
// TESResponse_3ece30, TESResponse_3ece30::GetFileName, TESResponse_3ece30::unk00, TESTopic::unk20, IsLightFile_1ce420, PrintText_118990, GetNamePrefix, kFileNameSize, kPrefixLength, kQuestLength, kLightMask, kFullMask, a_form, a_index, a_file, a_buffer, a_size, a_format, a_name, a_topic, a_info, prefix, questName, topicName, questLength, topicLength, end, number, file, mask, id: GUESS(low)
// g_format1862354, g_format1862360, g_string1862370: GUESS(low); the formats of the name and the name of a new response, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "skyrim_shared/forms/TESForm.h"

class TESQuest : public TESForm
{
};

class TESTopic : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    TESQuest*    ownerQuest;   // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");

class TESTopicInfo : public TESForm
{
public:
    TESTopic*     parentTopic;  // 20
    TESTopicInfo* dataInfo;     // 28; the info that holds the responses when they are shared
};
static_assert(offsetof(TESTopicInfo, dataInfo) == 0x28, "TESTopicInfo::dataInfo offset");

TESFile* GetFormFile_1e5ae0(const TESForm* a_form, std::int32_t a_index);                     // callee at 0x1e5ae0
bool     IsLightFile_1ce420(const TESFile* a_file);                                           // callee at 0x1ce420
int      PrintText_118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

constexpr std::size_t   kFileNameSize = 0x104;
constexpr std::size_t   kPrefixLength = 25;
constexpr std::size_t   kQuestLength = 10;
constexpr std::uint32_t kLightMask = 0xFFF;
constexpr std::uint32_t kFullMask = 0xFFFFFF;

extern const char g_format1862354[];
extern const char g_format1862360[];
extern const char g_string1862370[];

// Writes the names of the topic's quest and of the topic, shortened to 25 letters together. A topic without a quest
// leaves the buffer as it is.
inline void GetNamePrefix(const TESTopic* a_topic, char* a_buffer, std::size_t a_size)
{
    if (a_topic && a_topic->ownerQuest) {
        a_buffer[0] = 0;
        char questName[kFileNameSize];
        char topicName[kFileNameSize];
        std::strcpy(questName, a_topic->ownerQuest->GetFormEditorID());
        std::strcpy(topicName, a_topic->GetFormEditorID());
        const std::size_t questLength = std::strlen(questName);
        const std::size_t topicLength = std::strlen(topicName);
        if (questLength + topicLength > kPrefixLength) {
            char* end;
            if (questLength > kQuestLength) {
                questName[kQuestLength] = 0;
                end = topicName + kPrefixLength - kQuestLength;
            } else {
                end = topicName + kPrefixLength - questLength;
            }
            *end = 0;
        }
        PrintText_118990(a_buffer, a_size, g_format1862354, questName, topicName);
    }
}

// The response with the function that names its voice file.
class TESResponse_3ece30
{
public:
    void GetFileName(char* a_name, const TESTopic* a_topic, const TESTopicInfo* a_info) const;  // compared: 0x3ece30

    std::uint8_t unk00[0x10];     // 00
    std::uint8_t responseNumber;  // 10
};
static_assert(offsetof(TESResponse_3ece30, responseNumber) == 0x10, "TESResponse_3ece30::responseNumber offset");
