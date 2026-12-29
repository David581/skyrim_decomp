// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSynchronizedAnimationInstance_54db70: STANDIN EXE_RTTI; a view of BGSSynchronizedAnimationInstance with the members at 0x18, 0x1C and 0x90, which the merged views leave out
// LoadGame, AddParticipant54d0f0, a_participant, a_name, AttachToGenerators54d400, SyncRecord_54db70, records, participants, participantCount, loadedRecords, unk<offset>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedStringCS_14dd760.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTSmallArray_670c60.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "skyrim/ai/BGSAIWorldLocationRefRadius_447cc0.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_189950.h"

TESForm* LookupFormByID_1e5860(std::uint32_t a_formID);

// One participant of the synchronized animation.
struct SyncRecord_54db70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SyncRecord_54db70) == 0x18, "SyncRecord_54db70 size");

// An animation that several actors play together.
class BGSSynchronizedAnimationInstance_54db70 : public hkReferencedObject
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x54db70

    void AddParticipant54d0f0(const ObjectRefHandle& a_participant, const BSFixedString& a_name);  // callee at 0x54d0f0
    void AttachToGenerators54d400();                                                             // callee at 0x54d400

    BSReadWriteLock                     lock;              // 10
    std::uint32_t                       unk18;             // 18
    std::uint32_t                       participantCount;  // 1C
    BSTSmallArray<SyncRecord_54db70, 3> records;           // 20
    BSTSmallArray<std::uint32_t, 2>     participants;      // 78
    std::uint32_t                       loadedRecords;     // 90
};
static_assert(offsetof(BGSSynchronizedAnimationInstance_54db70, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(BGSSynchronizedAnimationInstance_54db70, records) == 0x20, "records offset");
static_assert(offsetof(BGSSynchronizedAnimationInstance_54db70, participants) == 0x78, "participants offset");
static_assert(offsetof(BGSSynchronizedAnimationInstance_54db70, loadedRecords) == 0x90, "loadedRecords offset");
