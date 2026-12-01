// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; class, field and slot names from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResourceNiBinaryStream, stream, buffer, streamPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResourceStream, totalSize, DoSeek, SeekMode, kCur: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResourceNiBinaryStream::Functionf01610: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class SeekMode : std::uint32_t
{
    kSet = 0,
    kCur = 1,
    kEnd = 2
};

class BSResourceStream
{
public:
    virtual ~BSResourceStream();                       // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06
    virtual void Slot07();                             // 07
    // Community declaration returns an error code; here the result is only passed through.
    virtual void DoSeek(std::uint64_t a_toSeek, SeekMode a_mode, std::uint64_t& a_sought);  // 08

    // members
    std::uint32_t totalSize;  // 08
};
static_assert(offsetof(BSResourceStream, totalSize) == 0x08, "BSResourceStream::totalSize offset");

class BSResourceNiBinaryStream
{
public:
    void Functionf01610(std::int32_t a_offset);

    // members
    std::uint64_t       unk00;      // 00
    std::uint64_t       unk08;      // 08
    std::uint64_t       unk10;      // 10
    std::uint64_t       unk18;      // 18
    BSResourceStream*   stream;     // 20
    void*               buffer;     // 28
    std::uint64_t       streamPos;  // 30 - 64-bit in this build; the community header says 32-bit
};
static_assert(offsetof(BSResourceNiBinaryStream, stream) == 0x20, "stream offset");
static_assert(offsetof(BSResourceNiBinaryStream, buffer) == 0x28, "buffer offset");
static_assert(offsetof(BSResourceNiBinaryStream, streamPos) == 0x30, "streamPos offset");
