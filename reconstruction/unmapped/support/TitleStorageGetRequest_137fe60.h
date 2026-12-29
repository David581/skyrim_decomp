// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers; the included unmapped/support/ReplyRequest.h, unmapped/support/FreeFunction_1412e30.h and unmapped/support/JsonText.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the request classes are those of ReplyRequest.h and the value is the one of FreeFunction_1412e30.h.
// SPDX-License-Identifier: CC0-1.0
// TitleStorageGetRequest_137fe60: OBSERVED; the message that the function logs names the request TitleStorageGetRequest
// Function1380680, GetReplyResult_1340070, DestroyDownload_137f3e0, UnescapeText_137f030, a_text, MakeDownload_137fe60, DecodeText_137fe60, Text_1afcd60, Text_1afcda8, Text_1afcdb8, Text_1afcde0, a_status, a_serviceCode, a_bodyLength, a_value, a_url, a_node, a_value, a_reply, address, json, memory, message, result, state, text, value: GUESS(low) STANDIN
// Adapted bodies: none.
// ConvertDownloadData_1412e30, DownloadData_1412e30: from unmapped/support/FreeFunction_1412e30.h, labelled there
// FindJson_13e6bd0, FindText_13e71d0, Get, JsonText, data, kMissingError: from unmapped/support/JsonText.h, labelled there
// AsHttpResponse, FinishedResponse, IsError, JsonMessage, LogError, ObjectOwner, ReplyRequest, ServiceReply, Text_1af2d60, Text_1afcd38, bodyLength: from unmapped/support/ReplyRequest.h, labelled there
#pragma once

#include <cstdint>

#include "ReplyRequest.h"
#include "FreeFunction_1412e30.h"
#include "JsonText.h"

// Tells the result of a reply of the title storage; the same values go in as into Function13401a0.
std::uint64_t GetReplyResult_1340070(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);  // callee at 0x1340070

// Destroys the record of a file and gives its memory back; void* is what an ObjectOwner hands to its release function.
void DestroyDownload_137f3e0(void* a_value);  // callee at 0x137f3e0

extern "C" {
extern const char Text_1afcd60[];  // the error line for a reply without the answer
extern const char Text_1afcda8[];  // the key of the address of the file
extern const char Text_1afcdb8[];  // the message that the address is missing
extern const char Text_1afcde0[];  // the error line for an answer without the address
}

// Writes the text of a value without its escapes. It may throw, because a long text needs memory.
void UnescapeText_137f030(JsonFieldExtractors1JsonNode* a_node, ServiceText<0x800>* a_text);  // callee at 0x137f030

// Reads a text value of the answer.
inline ServiceText<0x800> DecodeText_137fe60(JsonText& a_value)
{
    ServiceText<0x800> text;
    UnescapeText_137f030(a_value.Get(), &text);
    return text;
}

// Makes the record of the file at a_url.
inline ObjectOwner<DownloadData_1412e30> MakeDownload_137fe60(const char* a_url)
{
    void* memory = gGlobalAllocFn(sizeof(DownloadData_1412e30));
    return ObjectOwner<DownloadData_1412e30>(new (memory) DownloadData_1412e30(a_url), &DestroyDownload_137f3e0);
}

// A request that asks where a file of the title storage can be downloaded.
class TitleStorageGetRequest_137fe60 : public ReplyRequest<ObjectOwner<DownloadData_1412e30>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x137fe60

    // Called first with every reply. guess: it writes it to the log.
    void Function1380680(ServiceReply& a_reply);
};
