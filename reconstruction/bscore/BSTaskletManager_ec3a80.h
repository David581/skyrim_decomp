// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSTaskletManager, CloseTaskGroup, canCreateTaskGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// ~BSTaskletManager, unk08, unk10, unk18, unk20, unk28, unk30, unk38, a_task: GUESS(low)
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
    virtual void unk28() = 0;                                 // 28
    virtual void unk30() = 0;                                 // 30
    virtual bool unk38(void* a_task) = 0;                     // 38

    bool CloseTaskGroup(void* const* a_task);

    bool canCreateTaskGroup;                                  // 08
};
static_assert(offsetof(BSTaskletManager, canCreateTaskGroup) == 0x08, "BSTaskletManager::canCreateTaskGroup offset");
