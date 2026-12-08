// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SimpleAnimationGraphManagerLoadingTask, IAnimationGraphManagerLoadingTask, BSResource::IEntryDB::PostFlushNotify: EXE_RTTI
// SimpleAnimationGraphManagerLoadingTask::~SimpleAnimationGraphManagerLoadingTask: CRASHLOGGER_PDB(59818@2026.10.24)
// SimpleAnimationGraphManagerLoadingTask::Function554b40, PostFlushNotify::slot00, unk08, taskState, unk10, unk40: GUESS(low); IAnimationGraphManagerLoadingTask stands in for the whole primary base chain
// BSResource, BSResource::IEntryDB: EXE_RTTI; the scope in the RTTI name of PostFlushNotify
#pragma once

#include <cstdint>

class IAnimationGraphManagerLoadingTask
{
public:
    virtual ~IAnimationGraphManagerLoadingTask();

    std::uint32_t unk08;         // 08
    std::int32_t  taskState;         // 0C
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
            virtual void slot00();
        };
    };
}

class SimpleAnimationGraphManagerLoadingTask :
    public IAnimationGraphManagerLoadingTask,
    public BSResource::IEntryDB::PostFlushNotify
{
public:
    ~SimpleAnimationGraphManagerLoadingTask() override;  // compared: 0x556920 (deleting form)

    void Function554b40();

    std::uint8_t unk40[0x298];  // 40
};
static_assert(sizeof(SimpleAnimationGraphManagerLoadingTask) == 0x2D8, "size from the deleting destructor");
