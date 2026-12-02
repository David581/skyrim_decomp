// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSArtObjectCloneTask, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask, BSResourceIEntryDBPostFlushNotify (layout names): CRASHLOGGER_PDB(59818@2026.10.24)
// BGSArtObjectCloneTaskRoot (stand-in for the primary vtable base), unk08..unk28: GUESS(low)
#pragma once

#include <cstdint>

class BGSArtObjectCloneTaskRoot
{
public:
    virtual ~BGSArtObjectCloneTaskRoot();  // 00
};
static_assert(sizeof(BGSArtObjectCloneTaskRoot) == 0x08, "BGSArtObjectCloneTaskRoot size");

class BSTask
{
public:
    virtual ~BSTask();                     // 00
    std::uint64_t unk08;                   // 08
    std::uint64_t unk10;                   // 10
    std::uint64_t unk18;                   // 18
    std::uint64_t unk20;                   // 20
    std::uint64_t unk28;                   // 28
};
static_assert(sizeof(BSTask) == 0x30, "BSTask size");

class BSResourceIEntryDBPostFlushNotify
{
public:
    virtual ~BSResourceIEntryDBPostFlushNotify();  // 00
};

class BGSArtObjectCloneTask : public BGSArtObjectCloneTaskRoot,
                              public BSTask,
                              public BSResourceIEntryDBPostFlushNotify
{
public:
    BGSArtObjectCloneTask();
    virtual ~BGSArtObjectCloneTask();
};
static_assert(sizeof(BGSArtObjectCloneTaskRoot) + sizeof(BSTask) == 0x38,
              "BSResourceIEntryDBPostFlushNotify base must start at 0x38");
