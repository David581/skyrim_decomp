// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertDownloadData_1412e30: OBSERVED; the messages that the function writes carry its name
// DownloadSource_1412e30, DownloadData_1412e30, DownloadSource_1412e30::unk000, DownloadSource_1412e30::unk020, DownloadSource_1412e30::unk028, DownloadSource_1412e30::unk030, DownloadSource_1412e30::unk038, DownloadSource_1412e30::url, DownloadData_1412e30::checksum, DownloadData_1412e30::createTime, DownloadData_1412e30::lastUpdated, DownloadData_1412e30::updateTime, DownloadData_1412e30::size, ReadDouble_1447ce0, Text_1b10e58, Text_1b10e70, Text_1b10e80, Text_1b0f708, Text_1b0f710, Text_1842b6c: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
// Buffer137fad0: from unmapped/support/Buffer137fad0.h, labelled there
// ObjectOwner, ServiceText: from unmapped/support/ReplyRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer137fad0.h"
#include "JsonText.h"
#include "ReplyRequest.h"

// Where a file is and how it is loaded. guess: that this part of the record is a class of its own.
class DownloadSource_1412e30
{
public:
    // Starts an empty record of the file at a_url.
    explicit DownloadSource_1412e30(const char* a_url) :
        unk000(),
        unk030(0xC800),
        url(a_url)
    {
    }

    Buffer137fad0       unk000;             // 000; the constructor starts it empty. guess: memory of its own
    std::uint64_t       unk020;             // 020
    std::uint64_t       unk028;             // 028
    std::size_t         unk030;             // 030; the constructor starts it with 0xC800. guess: how much is loaded at once
    ObjectOwner<void>   unk038;             // 038; guess: memory and the function that gives it back
    ServiceText<0x800>  url;                // 048; where the file is
};

// A file that the player can download. ConvertDownloadData_1412e30 fills only its last part in; the address is stored when
// the record is made.
class DownloadData_1412e30 : public DownloadSource_1412e30
{
public:
    // Starts an empty record of the file at a_url.
    explicit DownloadData_1412e30(const char* a_url) :
        DownloadSource_1412e30(a_url),
        createTime(0),
        updateTime(0)
    {
    }

    ServiceText<0x50>   checksum;           // 868
    std::int64_t            createTime;         // 8D8
    ServiceText<0x50>   lastUpdated;        // 8E0
    std::int64_t            updateTime;         // 950
    std::uint64_t           size;               // 958
};
static_assert(offsetof(DownloadData_1412e30, checksum) == 0x868, "DownloadData_1412e30 checksum offset");
static_assert(offsetof(DownloadData_1412e30, size) == 0x958, "DownloadData_1412e30 size offset");
static_assert(sizeof(DownloadData_1412e30) == 0x960, "DownloadData_1412e30 size");

// Reads a number with a fraction; returns whether it could.
bool ReadDouble_1447ce0(JsonReader* a_reader, const char* a_key, double* a_value, bool a_quietErr, bool a_quietMissing);

extern "C" {
extern const char Text_1b10e58[];  // the name of the function, for its messages
extern const char Text_1b10e70[];  // the key of checksum
extern const char Text_1b10e80[];  // the key of lastUpdated
extern const char Text_1b0f708[];  // the key of createTime
extern const char Text_1b0f710[];  // the key of updateTime
extern const char Text_1842b6c[];  // the key of size
}

// Fills the last part of a_value in from a JSON object.
void ConvertDownloadData_1412e30(void* a_json, DownloadData_1412e30* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x1412e30
