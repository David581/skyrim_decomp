// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ActorProcess::ClearItemsToEquip7211e0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_o2.cpp:816 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_o2.cpp:816
// ActorProcess, BSTask, QueuedFile: EXE_RTTI
// MiddleHighProcessData, MiddleHighProcessData::unk000, itemstoEquipUnequip, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
// QueuedItem, next, object, queuedFiles, equip, IOManager, IOManager::CancelTask: CRASHLOGGER_PDB(59818@2026.10.24)
// AtomicDecrement: GUESS(low); named after the helper the sibling body uses
// ActorProcess::ClearItemsToEquip7211e0, refCount, ptr, DecRef, g_ioManager331f570, unk00, unk10, unk41: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_6_o2.cpp:408 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTask, QueuedFile, ActorProcess: STANDIN EXE_RTTI; partial views, only what the compared function reads is declared
// NiPointer, MiddleHighProcessData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared function reads is declared
// IOManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, only what the compared function reads is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESBoundObject;

class BSTask
{
public:
    virtual ~BSTask();  // 00

    // Gives up one reference and returns how many are left.
    long DecRef() { return AtomicDecrement(&refCount); }

    // volatile: the parameter type of the interlocked intrinsic
    static long AtomicDecrement(volatile long* a_count)
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(a_count);
        return count;
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// A file that is being read in the background; opaque here.
class QueuedFile : public BSTask
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* object = ptr;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    T* ptr;  // 00
};

class IOManager
{
public:
    bool CancelTask(BSTask* a_task, bool a_wait);  // callee at 0xfc2f60
};

extern IOManager* g_ioManager331f570;

// An item that waits for its files before it is equipped or unequipped.
struct QueuedItem
{
    QueuedItem*           next;         // 00
    TESBoundObject*       object;       // 08
    std::uint8_t          unk10[0x28];  // 10
    NiPointer<QueuedFile> queuedFiles;  // 38
    bool                  equip;        // 40
    std::uint8_t          unk41[7];     // 41
};
static_assert(sizeof(QueuedItem) == 0x48, "QueuedItem size");

struct MiddleHighProcessData
{
    std::uint8_t unk000[0x188];        // 000
    QueuedItem*  itemstoEquipUnequip;  // 188
};
static_assert(offsetof(MiddleHighProcessData, itemstoEquipUnequip) == 0x188, "itemstoEquipUnequip offset");

class ActorProcess
{
public:
    void ClearItemsToEquip7211e0();

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
};
