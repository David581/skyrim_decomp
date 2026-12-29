// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: TESResponse::InitItem, from TESResponse::InitItem (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_2_o2.cpp:103, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_2_o2.cpp:103
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// TESTopic, TESIdleForm, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESResponse::topic: GUESS(low); unk08 in powerof3/CommonLibSSE
// TESResponse::emotionType, TESResponse::emotionValue, TESResponse::responseNumber, TESResponse::sound, TESResponse::speakerIdle, TESResponse::listenerIdle: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); TESTopicInfo::TESResponse there, at the same offsets
// TESResponse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESResponse::InitItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetFormFile_1e5ae0, AddCompileIndex_1e6d00, LookupByID_1e5860: GUESS(low); CommonLibSSE-NG knows them as TESForm::GetFile, TESForm::AddCompileIndex and TESForm::LookupByID
// kLastFile, StoredFormID, a_form, a_index, a_id, a_file, a_pointer, TESResponse::unk11, TESResponse::unk20, GetSoundDescriptor_559a10, ReportMissing_3ed530, a_owner, a_name, id: GUESS(low)
// g_209cdb8, g_string18623f0, g_string1845468, g_string1862400, g_string1862410: GUESS(low); a value setting and four names for messages, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

TESFile* GetFormFile_1e5ae0(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0
void     AddCompileIndex_1e6d00(FormID& a_id, TESFile* a_file);            // callee at 0x1e6d00
TESForm* LookupByID_1e5860(FormID a_id);                                   // callee at 0x1e5860

constexpr std::int32_t kLastFile = -1;

// Until a form is initialized, its form pointers hold the IDs read from the file.
template <class T>
FormID StoredFormID(T* a_pointer)
{
    return static_cast<FormID>(reinterpret_cast<std::uintptr_t>(a_pointer));
}

class BGSSoundDescriptorForm;

class TESTopic : public TESForm
{
};

class TESIdleForm : public TESForm
{
};

BGSSoundDescriptorForm* GetSoundDescriptor_559a10(FormID a_id);                                   // callee at 0x559a10
void                    ReportMissing_3ed530(const char* a_name, TESForm* a_owner, FormID a_id);  // callee at 0x3ed530

extern std::int32_t g_209cdb8;
extern const char   g_string18623f0[];
extern const char   g_string1845468[];
extern const char   g_string1862400[];
extern const char   g_string1862410[];

class TESResponse
{
public:
    void InitItem(TESForm* a_owner);  // compared: 0x3ecb10

    std::int32_t            emotionType;     // 00
    std::int32_t            emotionValue;    // 04
    TESTopic*               topic;           // 08
    std::uint8_t            responseNumber;  // 10
    std::uint8_t            unk11[0x7];      // 11
    BGSSoundDescriptorForm* sound;           // 18
    std::uint8_t            unk20[0x10];     // 20
    TESIdleForm*            speakerIdle;     // 30
    TESIdleForm*            listenerIdle;    // 38
};
static_assert(offsetof(TESResponse, sound) == 0x18, "TESResponse::sound offset");
static_assert(offsetof(TESResponse, speakerIdle) == 0x30, "TESResponse::speakerIdle offset");
