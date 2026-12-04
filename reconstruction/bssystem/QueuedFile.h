// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from powerof3/CommonLibSSE@654e55f (GPL-3.0) as labelled below.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// QueuedFile, QueuedFile::~QueuedFile, QueuedFile::Run, QueuedFile::Finish, QueuedFile::Cancel, QueuedFile::Requeue, QueuedFile::DoOnQueueMe, QueuedFile::DoOnChildrenFinished, QueuedFile::DoOnTaskFinished, QueuedFile::children: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// QueuedChildren: SYMBOLS(fo4-pdb) STANDIN
// size: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence)
// g_ioManager, Data, capacityAndLocal, pad0C, heap, local, unknown18, unknown30: GUESS(low)
#pragma once

#include "../bscore/IOManager_fc6bc0.h"
#include "IOTask.h"
#include <cstdint>
#include <cstddef>

class QueuedFile;

extern IOManager* g_ioManager;

class QueuedChildren
{
public:
    virtual ~QueuedChildren();
    std::int32_t capacityAndLocal;  // 08
    std::uint32_t pad0C;            // 0C
    union
    {
        QueuedFile** heap;
        QueuedFile* local[5];
    };                              // 10
    std::uint32_t size;             // 38

    QueuedFile** Data()
    {
        return capacityAndLocal < 0 ? local : heap;
    }
};
static_assert(offsetof(QueuedChildren, size) == 0x38, "QueuedChildren::size offset");

class QueuedFile : public IOTask
{
public:
    virtual ~QueuedFile() ;  // 00
    virtual void Run() ;  // 01
    virtual void Finish() ;  // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk) ;  // 03
    virtual void Requeue(std::uint32_t a_newPriority) ;  // 08, compared: 0xfc7c10
    virtual void DoOnQueueMe();  // 09
    virtual void DoOnChildrenFinished();  // 0A
    virtual void DoOnTaskFinished();  // 0B

    std::uint8_t unknown18[0x10];  // 18
    QueuedChildren* children;      // 28
    std::uint8_t unknown30[0x08];  // 30
};
static_assert(offsetof(QueuedFile, children) == 0x28, "QueuedFile::children offset");
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");
