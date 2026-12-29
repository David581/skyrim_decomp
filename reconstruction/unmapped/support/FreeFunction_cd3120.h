// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SoundMessageList_cd3120, AddTail: CRASHLOGGER_PDB(59818@2026.10.24); there the list is named SoundMessageList
// Functioncd3120, SoundMessage_cd3120, type, soundID, unk08, unk24, unk26, next, prev, head, tail, g_soundMessages_cd3120, kNone, kType12, kType1A, a_message, message, atEnd: GUESS(low)
// unk10, unk18, unk20, unk28: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>


// The merged SoundMessage in unmapped/support/SoundMessageList_cd4e30.h has no members before next.
struct SoundMessage_cd3120
{
    // guess: only the numbers are known.
    enum Type : std::uint32_t
    {
        kNone = 0x0,
        kType12 = 0x12,
        kType1A = 0x1A,
    };

    Type                 type;     // 00
    std::uint32_t        soundID;  // 04
    std::uint64_t        unk08;    // 08
    std::uint64_t        unk10;    // 10
    std::uint64_t        unk18;    // 18
    std::uint32_t        unk20;    // 20
    std::uint16_t        unk24;    // 24
    std::uint16_t        unk26;    // 26
    std::uint64_t        unk28;    // 28
    SoundMessage_cd3120* next;     // 30
    SoundMessage_cd3120* prev;     // 38
};
static_assert(offsetof(SoundMessage_cd3120, unk24) == 0x24, "unk24 offset");
static_assert(offsetof(SoundMessage_cd3120, next) == 0x30, "next offset");
static_assert(sizeof(SoundMessage_cd3120) == 0x40, "SoundMessage_cd3120 size");

class SoundMessageList_cd3120
{
public:
    void AddTail(SoundMessage_cd3120* a_message);  // callee at 0xcd4e30, declared only

    SoundMessage_cd3120* head;  // 00
    SoundMessage_cd3120* tail;  // 08
};

extern SoundMessageList_cd3120 g_soundMessages_cd3120;  // external: 0x3273940

void Functioncd3120(SoundMessage_cd3120* a_message);  // compared: 0xcd3120
