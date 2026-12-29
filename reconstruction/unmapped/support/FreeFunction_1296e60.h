// Source exposure: mixed (community headers and run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Task_1296e60, TaskDeleter_1296e60, MakeTask_1296e60, a_key, a_content, key, unk28, unk38, unk48, unk50, unk60, unk70, unk78, unk80, unk98, unkA8: GUESS(low) STANDIN
// TextPairKey, BSString: from bscore/BSUserContent_584ba0.h and the string header that it includes, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSUserContent_584ba0.h"
#include "../../bscore/MemoryManager.h"

// Something that is started for a piece of user content. The members are the ones that the constructor fills.
class Task_1296e60
{
public:
    Task_1296e60(BSPlatform::TextPairKey a_key, const void* a_content);  // callee at 0x1298720

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSPlatform::TextPairKey key;       // 00
    BSString                unk28;     // 28
    BSString                unk38;     // 38
    bool                    unk48;     // 48
    BSString                unk50;     // 50, a number that comes with the content, as text
    BSString                unk60;     // 60, another one
    std::uint32_t           unk70;     // 70
    std::int64_t            unk78;     // 78
    std::uint64_t           unk80[3];  // 80, an array
    BSString                unk98;     // 98
    std::uint64_t           unkA8;     // A8
};

static_assert(offsetof(Task_1296e60, unk50) == 0x50, "Task_1296e60::unk50 offset");
static_assert(offsetof(Task_1296e60, unk98) == 0x98, "Task_1296e60::unk98 offset");
static_assert(sizeof(Task_1296e60) == 0xB0, "Task_1296e60 size");

// Ends a task that nobody holds any more.
struct TaskDeleter_1296e60
{
    void operator()(Task_1296e60* a_task) const;  // declared only; the function that ends the task is not known
};

std::shared_ptr<Task_1296e60> MakeTask_1296e60(BSPlatform::TextPairKey a_key, const void* a_content);  // compared: 0x1296e60
