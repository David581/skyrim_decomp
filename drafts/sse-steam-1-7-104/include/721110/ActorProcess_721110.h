// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, MiddleHighProcessData, IOManager, BSTask, QueuedFile, TESBoundObject, ExtraDataList: EXE_RTTI
// IOManager::CancelTask: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedItem, itemstoEquipUnequip, next, object, queuedFiles, equip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::DropQueuedItem721110, TaskPointer721110, g_ioManager331f570, useCount, counted, pending, wait, extraList, gap18, tail41, gap000, gap00, link, item, found, extra, owned: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstdint>
#include <intrin.h>

class TESBoundObject;
class ExtraDataList;

class BSTask
{
public:
    virtual ~BSTask();

    // 0x08
    volatile long useCount;
};

class QueuedFile : public BSTask
{
};

class IOManager
{
public:
    void CancelTask(BSTask* pending, bool wait);
};

extern IOManager* g_ioManager331f570;

// owning pointer to a counted task; the last owner deletes it
class TaskPointer721110
{
public:
    ~TaskPointer721110()
    {
        QueuedFile* owned = counted;
        // atomic release: the owner that drops the last use deletes the task
        if (owned && _InterlockedDecrement(&owned->useCount) == 0) {
            delete owned;
        }
    }

    explicit operator bool() const { return counted != nullptr; }
    QueuedFile* get() const { return counted; }

    QueuedFile* counted;
};

struct QueuedItem
{
    QueuedItem* next;
    // 0x08
    TESBoundObject* object;
    // 0x10: the first member of the equip parameters
    ExtraDataList* extraList;
    std::uint8_t gap18[0x20];
    // 0x38
    TaskPointer721110 queuedFiles;
    // 0x40
    bool equip;
    std::uint8_t tail41[0x7];
};
static_assert(0x48 == sizeof(QueuedItem), "a queued equip item is 0x48 bytes");

struct MiddleHighProcessData
{
    std::uint8_t gap000[0x188];
    // 0x188
    QueuedItem* itemstoEquipUnequip;
};

class ActorProcess
{
public:
    // Removes the first queued equip request for this object and extra list, cancelling its file loads.
    void DropQueuedItem721110(TESBoundObject* object, ExtraDataList* extra);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
