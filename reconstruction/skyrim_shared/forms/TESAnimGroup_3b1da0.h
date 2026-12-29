// Source exposure: mixed (the executable's run-time type information; sibling sources; community headers; the pinned image listing).
// Code origin: TESAnimGroup::SetType is adapted from the cited sibling body and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AnimTime::operator delete[] and, in the .cpp, TESAnimGroup::SetType from the file below (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:13565
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/TESAnimGroup.h:38 (the member names)
// TESAnimGroup: EXE_RTTI
// AnimTime: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// sType, frameCount, times: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AnimGroupInfo, g_animGroupInfo209a6c0, name, unk08, unk0C, kind, unk14, unk18, g_frameNames209c3c0, kAnimGroupCount, kAnimGroupIndexMask, kFrameNameCount, kFrameNameKinds, SetType, a_type, a_size, a_block, time, unk10: GUESS(low); the table as in the merged gamebryo/nianimation/TESAnimGroup_3b1890.h
// NiRefObject: from gamebryo/nimain/NiRefObject.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiRefObject.h"

// One row of the static table that describes every animation group.
struct AnimGroupInfo
{
    const char*   name;         // 00
    std::uint32_t unk08;        // 08
    std::int32_t  unk0C;        // 0C
    std::int32_t  kind;         // 10
    std::int32_t  unk14;        // 14
    std::uint8_t  unk18[0x10];  // 18
};
static_assert(offsetof(AnimGroupInfo, kind) == 0x10, "AnimGroupInfo::kind offset");
static_assert(sizeof(AnimGroupInfo) == 0x28, "AnimGroupInfo size");

// Number of rows in the table.
constexpr std::int32_t kAnimGroupCount = 183;
// The bits of a packed id that hold the row number in the table.
constexpr std::int32_t kAnimGroupIndexMask = 0xFF;
// A group has at most this many named frames; the names depend on the kind of the group.
constexpr std::int32_t kFrameNameCount = 5;
constexpr std::int32_t kFrameNameKinds = 10;

extern AnimGroupInfo     g_animGroupInfo209a6c0[kAnimGroupCount];
extern const char* const g_frameNames209c3c0[kFrameNameCount][kFrameNameKinds];

// The time of one named frame. An array of them lies in the engine heap.
struct AnimTime
{
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    float time;  // 00
};
static_assert(sizeof(AnimTime) == 0x4, "AnimTime size");

// The frames and sounds of one animation. Partial view, up to the frame times.
class TESAnimGroup : public NiRefObject
{
public:
    void SetType(std::uint16_t a_type);  // compared: 0x3b1da0

    std::uint8_t  unk10[0x8];  // 10
    std::uint16_t sType;       // 18
    std::uint32_t frameCount;  // 1C
    AnimTime*     times;       // 20
};
static_assert(offsetof(TESAnimGroup, sType) == 0x18, "TESAnimGroup::sType offset");
static_assert(offsetof(TESAnimGroup, frameCount) == 0x1C, "TESAnimGroup::frameCount offset");
static_assert(offsetof(TESAnimGroup, times) == 0x20, "TESAnimGroup::times offset");
