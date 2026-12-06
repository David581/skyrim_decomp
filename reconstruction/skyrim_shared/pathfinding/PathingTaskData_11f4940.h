// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingTaskData, BSWin32TaskletData, BSTasklet, BSWin32TaskletManager, BSTaskletManager: EXE_RTTI
// PathingTaskData::ProcessPhysicsPath, BSTasklet::~BSTasklet, BSWin32TaskletManager::GetSingleton, BSTaskletManager::AttachTask: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingTaskData::PreparePhysicsPath, PathingTaskGroup, GetPathingTaskGroup, taskOwner, owner, tasklet, taskGroup, highPriority, physicsQueued, physicsDone, taskDataHead, taskDataTail, groupBody: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A unit of work run on a tasklet thread; it remembers the object it works for.
class BSTasklet
{
public:
    explicit BSTasklet(void* taskOwner) : owner(taskOwner) {}
    virtual ~BSTasklet();

    void* owner;
};

struct PathingTaskGroup
{
    std::uint8_t groupBody[0x8];
};

// Where the shared pathing task group is kept; a plain lookup that cannot throw.
PathingTaskGroup** GetPathingTaskGroup() noexcept;

class BSTaskletManager
{
public:
    void AttachTask(PathingTaskGroup* taskGroup, BSTasklet& tasklet, bool highPriority);
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();
};

class PathingTaskData
{
public:
    // Runs the path's physics preparation, then queues a tasklet for it unless one is pending or the work is done.
    void ProcessPhysicsPath();

    void PreparePhysicsPath();

    std::uint8_t taskDataHead[0x88];
    // 88
    bool physicsQueued;
    // 89
    bool physicsDone;
    std::uint8_t taskDataTail[0x6];
};
