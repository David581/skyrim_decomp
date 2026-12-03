// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SimpleAnimationGraphManagerLoadingTask, IAnimationGraphManagerLoadingTask, BSResource::IEntryDB::PostFlushNotify: EXE_RTTI
// SimpleAnimationGraphManagerLoadingTask::sub_1404F1920: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, taskState, unk10, unk40: GUESS(low); IAnimationGraphManagerLoadingTask stands in for the whole primary base chain
#pragma once

#include <cstdint>

class IAnimationGraphManagerLoadingTask
{
public:
    virtual ~IAnimationGraphManagerLoadingTask();

    std::uint32_t unk08;         // 08
    std::uint32_t taskState;         // 0C
    std::uint8_t  unk10[0x28];   // 10
};
static_assert(sizeof(IAnimationGraphManagerLoadingTask) == 0x38, "the secondary base starts at 0x38");

namespace BSResource
{
    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify() {}
        };
    };
}

class SimpleAnimationGraphManagerLoadingTask :
    public IAnimationGraphManagerLoadingTask,
    public BSResource::IEntryDB::PostFlushNotify
{
public:
    ~SimpleAnimationGraphManagerLoadingTask() override;

    void sub_1404F1920();

    std::uint8_t unk40[0x298];  // 40
};
static_assert(sizeof(SimpleAnimationGraphManagerLoadingTask) == 0x2D8, "size from the deleting destructor");
