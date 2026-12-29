// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text_5a9420, Message_5a9420, Request_5a9420, Source_5a9420, Format_5a9420, Submit_5a9420, Function5a9420, their members and parameters: GUESS(low) STANDIN; only offsets and calls are observed
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

struct Text_5a9420
{
    Text_5a9420() : data(nullptr), size(0), capacity(0) {}

    Text_5a9420(const Text_5a9420& a_other) : data(nullptr), size(0), capacity(0) { Set(a_other.Get(), 0); }

    ~Text_5a9420();  // external: 0x10d6a0

    void Reset();                                              // external: 0x10c3b0
    bool Set(const char* a_text, std::uint32_t a_maxLength);  // external: 0x10d710

    const char* Get() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Text_5a9420) == 0x10, "Text_5a9420 size");

// The message text; it starts out reset.
struct Message_5a9420 : Text_5a9420
{
    Message_5a9420() { Reset(); }
};

struct Request_5a9420
{
    explicit Request_5a9420(const char* a_text);  // external: 0x125ac30
    ~Request_5a9420();                            // external: 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Text_5a9420   unk08;  // 08
    Text_5a9420   unk18;  // 18
};
static_assert(sizeof(Request_5a9420) == 0x28, "Request_5a9420 size");

struct Source_5a9420
{
    std::uint8_t unk00[8];  // 00
    Text_5a9420  name;      // 08
    std::int32_t type;      // 18
};
static_assert(offsetof(Source_5a9420, type) == 0x18, "Source_5a9420::type offset");

void Format_5a9420(Request_5a9420 a_request, Text_5a9420& a_out);  // external: 0x588950

// external: 0x15bb460
void Submit_5a9420(std::uint32_t a_kind, std::vector<Text_5a9420*>& a_arguments, std::int32_t a_priority);

// Formats the source's name into a message and submits it.
bool Function5a9420(std::shared_ptr<Source_5a9420> a_source);  // compared: 0x5a9420
