// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge_7c40d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is ActorKnowledge, whose merged header declares a buffer and a handle this unit cannot share
// owner, target, shouldAttackTargetTimeStamp, detectionState, flags, detectionQueuedTimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimeStamp, AITimeStamp::SaveGame, timeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// DetectionState, DetectionState::WriteToSaveGame: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit unmapped/support/DetectionState_7c67d0.h
// ActorKnowledge_7c40d0::SaveGame, unk18, unk28, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

struct AITimeStamp
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x736f90

    float timeStamp;  // 00
};
static_assert(sizeof(AITimeStamp) == 0x4, "AITimeStamp size");

class DetectionState
{
public:
    void WriteToSaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x7c67d0
};

// What one actor knows about another.
class ActorKnowledge_7c40d0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x7c40d0

    virtual ~ActorKnowledge_7c40d0();  // 00

    std::uint8_t    unk08[0x8];                // 08
    ActorHandle     owner;                     // 10
    ActorHandle     target;                    // 14
    std::uint8_t    unk18[0x8];                // 18
    DetectionState* detectionState;            // 20
    std::uint8_t    unk28[0x18];               // 28
    std::uint32_t   flags;                     // 40
    AITimeStamp     detectionQueuedTimeStamp;  // 44
};
static_assert(offsetof(ActorKnowledge_7c40d0, detectionState) == 0x20, "ActorKnowledge::detectionState offset");
static_assert(offsetof(ActorKnowledge_7c40d0, flags) == 0x40, "ActorKnowledge::flags offset");
static_assert(sizeof(ActorKnowledge_7c40d0) == 0x48, "ActorKnowledge size");
