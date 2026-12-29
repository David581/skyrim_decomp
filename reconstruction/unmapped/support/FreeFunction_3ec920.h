// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopicInfo, TESTopicInfo::ResponseData, emotionType, emotionValue, responseNumber, sound, flags, responseText, speakerIdle, listenerIdle, next, BGSSoundDescriptorForm, TESIdleForm, TESTopic, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESTopicInfo.h; the size 0x48 and the link at 0x40 agree with the callers that build and chain these records
// ResponseData::unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResponseRecord, record, CopyResponseData, a_target, ResponseData::Unlink, a_source, a_head, a_node, BSFixedString::data: GUESS(low); the image copies the first 0x28 bytes as one block, so they are one member here
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSoundDescriptorForm;
class TESIdleForm;
class TESTopic;

// A handle to a pooled string.
class BSFixedString
{
public:
    BSFixedString& operator=(const BSFixedString& a_rhs);  // callee at 0xeb11e0

    const char* data;  // 00
};

class TESTopicInfo
{
public:
    // The part of a response that is stored as one record in the plugin file.
    struct ResponseRecord
    {
        std::uint32_t           emotionType;     // 00
        std::uint32_t           emotionValue;    // 04
        TESTopic*               unk08;           // 08
        std::uint8_t            responseNumber;  // 10
        BGSSoundDescriptorForm* sound;           // 18
        std::uint8_t            flags;           // 20
    };
    static_assert(sizeof(ResponseRecord) == 0x28, "ResponseRecord size");

    // One spoken line of a topic info; the lines of an info form a list.
    struct ResponseData
    {
        static ResponseData* Unlink(ResponseData* a_head, ResponseData* a_node);  // compared: 0x3ed060

        ResponseRecord record;        // 00
        BSFixedString  responseText;  // 28
        TESIdleForm*   speakerIdle;   // 30
        TESIdleForm*   listenerIdle;  // 38
        ResponseData*  next;          // 40
    };
    static_assert(offsetof(ResponseData, responseText) == 0x28, "responseText offset");
    static_assert(offsetof(ResponseData, next) == 0x40, "next offset");
    static_assert(sizeof(ResponseData) == 0x48, "ResponseData size");
};

// Copies everything but the link to the next response.
void CopyResponseData(TESTopicInfo::ResponseData& a_target, const TESTopicInfo::ResponseData& a_source);  // compared: 0x3ec920
