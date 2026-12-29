// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: BGSLocation::Function29a380 follows the merged unmapped/support/Owner29a380_29a380.cpp, written with the real classes; the classes follow the merged skyrim_shared/world/BGSLocation_29a0d0.h and bssystem/QueuedPromoteQuestTask_3e0a50.h; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_f4.cpp:198
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405d9b50.cpp:528
// Adapted bodies: BGSLocation::Function29a380 from Owner29a380::Function29a380 of reconstruction/unmapped/support/Owner29a380_29a380.cpp (CC0-1.0); QueuedPromoteLocationReferencesTask::IncRefCount and DecRefCount from reconstruction/skyrim_shared/world/BGSLocation_29a0d0.h (CC0-1.0 sibling bodies, see the Sibling source lines)
// QueuedPromoteLocationReferencesTask, QueuedPromoteReferencesTask, IOTask, BSTask: STANDIN EXE_RTTI; partial views, declared again because the merged BGSLocation_29a0d0.h and QueuedPromoteQuestTask_3e0a50.h bring array classes of their own, which cannot stand beside the array whose copy is called here
// QueuedPromoteReferencesTask::Finish, QueuedPromoteLocationReferencesTask::Finish: GUESS(low); slot 2 of both class tables, named as in the merged QueuedPromoteReferencesTask.h
// IncRefCount, DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RefDataArray, PromotedRefsArray, pOwner, UnloadedRefData, iRefID, iParentSpaceID, uiCellKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged QueuedPromoteQuestTask_3e0a50.h
// SlotNN: GUESS(low); virtual slots whose names are not needed here
// BGSLocation::Function29a380: GUESS(low); the image also has this function on its own at 0x29a380, which the merged Owner29a380_29a380.cpp compares on a stand-in owner
// refCount, unk0C, taskData, count, context, location, unk20, unk50, kLocationMemoryContext: GUESS(low)
// BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BGSLocation_29a0d0.h keeps the promoted references as unnamed bytes and BGSLocation_33a2c0.h holds the task by a plain pointer; the members after the last one used here are left out
// parentLoc, promoteRefsTask, promotedRefs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: from skyrim_shared/forms/TESForm_1e6ab0.h; BSTArray_29bd10, Handle29bd10, CopyTo: from bscore/BSTArray_29bd10.h; AutoMemContext, NiPointer: from their headers; all labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_29bd10.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/forms/TESForm_1e6ab0.h"

class BGSLocation;

// The memory context that the lists of a location are counted under.
constexpr std::uint32_t kLocationMemoryContext = 0x6B;

// noinline: the image calls this instantiation out of line, at 0x29bd10
extern template bool BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator>::CopyTo(BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator>&) const;

// A counted task.
class BSTask
{
public:
    virtual ~BSTask();      // 00
    virtual void Slot01();  // 01
    virtual void Finish();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t taskData;  // 10
};
static_assert(offsetof(BSTask, refCount) == 0x8, "BSTask::refCount offset");
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    ~IOTask() override;     // 00
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

// A reference that is not in memory: its form, the space it is in, and the cell.
struct UnloadedRefData
{
    std::uint32_t iRefID;          // 00
    std::uint32_t iParentSpaceID;  // 04
    std::uint32_t uiCellKey;       // 08
};
static_assert(sizeof(UnloadedRefData) == 0xC, "UnloadedRefData size");

// Loads a set of references and keeps them loaded.
class QueuedPromoteReferencesTask : public IOTask
{
public:
    ~QueuedPromoteReferencesTask() override;  // 00
    void Finish() override;                   // 02, callee at 0x204320

    BSTArray_29bd10<UnloadedRefData, BSTArrayHeapAllocator> RefDataArray;       // 18
    BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator>    PromotedRefsArray;  // 30
    TESForm*                                                pOwner;             // 48
};
static_assert(offsetof(QueuedPromoteReferencesTask, PromotedRefsArray) == 0x30, "PromotedRefsArray offset");
static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "QueuedPromoteReferencesTask size");

// Loads the lasting references of a location.
class QueuedPromoteLocationReferencesTask : public QueuedPromoteReferencesTask
{
public:
    ~QueuedPromoteLocationReferencesTask() override;  // 00
    void Finish() override;                           // 02, compared: 0x29cf70

    // Counts a holder in.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // atomic, the task is shared between threads
    }

    // Counts a holder out; the last one deletes the task.
    void DecRefCount()
    {
        const long count = _InterlockedDecrement(&refCount);  // atomic, the task is shared between threads
        if (count == 0) {
            delete this;
        }
    }

    BGSLocation* location;  // 50
};
static_assert(offsetof(QueuedPromoteLocationReferencesTask, location) == 0x50, "QueuedPromoteLocationReferencesTask::location offset");
static_assert(sizeof(QueuedPromoteLocationReferencesTask) == 0x58, "QueuedPromoteLocationReferencesTask size");

// A named place. The two bases after the form stand as unnamed bytes.
class BGSLocation : public TESForm
{
public:
    // Takes over the references that the location's task promoted, and lets go of the task.
    void Function29a380()
    {
        if (promoteRefsTask) {
            AutoMemContext context(kLocationMemoryContext);
            promoteRefsTask->PromotedRefsArray.CopyTo(promotedRefs);
            promoteRefsTask = nullptr;
        }
    }

    std::uint8_t                                         unk20[0x28];      // 20
    BGSLocation*                                         parentLoc;        // 48
    std::uint8_t                                         unk50[0x58];      // 50
    NiPointer<QueuedPromoteLocationReferencesTask>       promoteRefsTask;  // A8
    BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator> promotedRefs;     // B0
};
static_assert(offsetof(BGSLocation, parentLoc) == 0x48, "BGSLocation::parentLoc offset");
static_assert(offsetof(BGSLocation, promoteRefsTask) == 0xA8, "BGSLocation::promoteRefsTask offset");
static_assert(offsetof(BGSLocation, promotedRefs) == 0xB0, "BGSLocation::promotedRefs offset");
