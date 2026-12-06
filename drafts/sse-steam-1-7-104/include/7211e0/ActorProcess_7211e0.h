// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// QueuedFile, IOTask, BSTask, IOManager: EXE_RTTI
// ActorProcess, IOManager::CancelTask: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, QueuedItem, next, queuedFiles, itemstoEquipUnequip, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::ClearQueuedItems7211e0, g_ioManager331f570, ReleaseRef, Get, pointee, uses, waitForIt, gap00, gap000, unk08, unk10, unk40: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSTask
{
public:
    virtual ~BSTask();

    // drops one reference and returns how many are left
    long ReleaseRef() { return _InterlockedDecrement(&uses); }

    // 0x08: changed only with locked adds, so it is an interlocked counter
    volatile long uses;
};

class IOTask : public BSTask
{
};

class QueuedFile : public IOTask
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* object = pointee;
        if (object && object->ReleaseRef() == 0) {
            delete object;
        }
    }

    T* Get() const { return pointee; }

    T* pointee;
};

class IOManager
{
public:
    void CancelTask(BSTask* task, bool waitForIt);
};

extern IOManager* g_ioManager331f570;

struct QueuedItem
{
    QueuedItem* next;
    // 0x08
    void* unk08;
    // 0x10
    std::uint8_t unk10[0x28];
    // 0x38
    NiPointer<QueuedFile> queuedFiles;
    // 0x40
    std::uint8_t unk40[0x8];
};
static_assert(0x48 == sizeof(QueuedItem), "a queued item node is 0x48 bytes");

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x188];
    // 0x188
    QueuedItem* itemstoEquipUnequip;
};

class ActorProcess
{
public:
    // Cancels the file loads of every queued equip or unequip item and frees the queue.
    void ClearQueuedItems7211e0();

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
