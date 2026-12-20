// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// PlayerSleepWaitMovementControllerAdapter, PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadedSetVisitor, LoadedHandleList, g_loadedHandleList: GUESS(low)
#pragma once

#include <cstdint>

struct LoadedSetVisitor
{
    virtual bool Visit(const std::uint32_t& handle);
};

struct LoadedHandleList
{
    std::uint8_t pad00[0x30];
    std::uint32_t* handles;
    std::uint64_t pad38;
    std::uint32_t count;

    void ForEach(LoadedSetVisitor& visitor)
    {
        bool keepGoing = true;
        for (std::uint32_t i = 0; i < count && keepGoing; ++i) {
            std::uint32_t handle = handles[i];
            keepGoing = visitor.Visit(handle);
        }
    }
};

extern LoadedHandleList* g_loadedHandleList;

class PlayerSleepWaitMovementControllerAdapter
{
public:
    void SwitchToLoadedSet();
};
