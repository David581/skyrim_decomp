// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSTaskletManager, OpenTaskGroup, canCreateTaskGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// ~BSTaskletManager, unk08, unk10, unk18, unk20, unk28, a_task: GUESS(low)
#pragma once

#include <cstddef>

class BSTaskletManager
{
public:
    virtual ~BSTaskletManager();                              // 00
    virtual void unk08() = 0;                                 // 08
    virtual void unk10() = 0;                                 // 10
    virtual void unk18() = 0;                                 // 18
    virtual void unk20() = 0;                                 // 20
    virtual bool unk28(void* a_task) = 0;                     // 28

    bool OpenTaskGroup(void* const* a_task);

    bool canCreateTaskGroup;                                  // 08
};
static_assert(offsetof(BSTaskletManager, canCreateTaskGroup) == 0x08, "BSTaskletManager::canCreateTaskGroup offset");
