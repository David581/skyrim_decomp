// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, BSTSingletonSDM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::QueueLowMovementMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// LowMovementActor, LowMovementMsg, LowMovementPool, LowMovementQueue, g_lowMovementPool, g_lowMovementQueue: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct LowMovementActor
{
    std::uint32_t* GetHandle(std::uint32_t* a_out);  // external
    void** GetFallbackPtr();                         // external
};

struct LowMovementMsg
{
    std::uint32_t handle;  // 00
};

struct LowMovementPool
{
    LowMovementMsg* Alloc();  // external
};

struct LowMovementQueue
{
    void Push(LowMovementMsg* a_msg);  // external
};

extern LowMovementPool g_lowMovementPool;
extern LowMovementQueue g_lowMovementQueue;
void ProcessFallbackMovement(void* a_obj);  // external

class BSTSingletonSDM
{
public:
};

class ProcessLists : public BSTSingletonSDM
{
public:
    void QueueLowMovementMessage(LowMovementActor* a_actor);  // compared: 0x77baa0

    std::uint8_t unknown00[0x1F0];  // 00
};
static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists size");
