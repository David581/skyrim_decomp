// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GASActionBufferData, buffer, size, GASDoAction::data, GASDoAction, Execute1, Execute2, GASDoInitAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASActionBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// IsEmpty, GASActionBuffer::data, strings, kInitPriority, unk38: GUESS(low)
// GASStringTable, extra: GUESS(low) STANDIN; the names in the merged GASActionBuffer_d1d250.h, whose string class cannot be copied
#pragma once

#include "GFxSprite_d5df40.h"

// The bytes of a compiled script.
class GASActionBufferData : public GRefCountImpl
{
public:
    // An empty script has no bytes, or starts with the end mark.
    bool IsEmpty() const { return size < 1 || buffer[0] == 0; }

    std::uint8_t* buffer;  // 10
    std::uint32_t size;    // 18, the community header has 64 bits here
    std::uint32_t unk1C;   // 1C
    std::uint32_t unk20;   // 20
};
static_assert(sizeof(GASActionBufferData) == 0x28, "GASActionBufferData size");

// A list of strings with one more string after it.
struct GASStringTable : public GArrayData<GASString>
{
    // An empty list; the string after it is given.
    explicit GASStringTable(const GASString& a_extra) : extra(a_extra) {}

    GASString extra;  // 18
};
static_assert(sizeof(GASStringTable) == 0x20, "GASStringTable size");

// A script together with the strings that it names.
class GASActionBuffer : public GRefCountNTSImpl
{
public:
    GASActionBuffer(GASStringContext* a_context, GASActionBufferData* a_data);  // compared: 0xd1c1c0

    GPtr<GASActionBufferData> data;     // 10
    GASStringTable            strings;  // 18
    std::int32_t              unk38;    // 38
};
static_assert(sizeof(GASActionBuffer) == 0x40, "GASActionBuffer size");

// The tag that runs a script on a frame.
class GASDoAction : public GASExecuteTag
{
public:
    void Execute1(GFxSprite* a_sprite) override;                       // 01, compared: 0xd23e60
    void Execute2(GFxSprite* a_sprite, std::int32_t a_arg2) override;  // 02, compared: 0xd23fe0
    bool Unk_04(void) override;                                        // 04

    GPtr<GASActionBufferData> data;  // 08
};
static_assert(sizeof(GASDoAction) == 0x10, "GASDoAction size");

// The tag that runs the script of a class before the first frame that uses it.
class GASDoInitAction : public GASDoAction
{
public:
    // The priority of the queue for these scripts.
    static constexpr std::int32_t kInitPriority = 2;

    void Execute1(GFxSprite* a_sprite) override;  // 01, compared: 0xd23f00
    bool Unk_04(void) override;                   // 04
};
static_assert(sizeof(GASDoInitAction) == 0x10, "GASDoInitAction size");
