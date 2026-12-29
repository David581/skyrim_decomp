// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling files named below, which the similarity check found and which were not opened; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoaderImpl, GFxLog, GFxResourceWeakLib: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// weakResourceLib: GUESS(low)
// GFxStateBagImpl, GFxLogBase, GLock: from GFxStateBagImpl_d48a80.h; GPtr: from GPtr_df3430.h; labelled there
// LogMessageVarg, a_messageType, a_fmt, a_argList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// stateBagImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_other, a_size, a_heap: GUESS(low)
// ProcessList, Link, root, prev, next, loadProcesses, loadProcessesLock, debugHeap: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysupdatetask_noehsc_variant.cpp:112 resembles operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:36282 resembles operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142081630.cpp:14 resembles operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

#include "GFxFontCacheManager_e6d820.h"
#include "GFxStateBagImpl_d48a80.h"
#include "ScaleformHeape43af0_e43af0.h"

// Puts an object on a heap of the user interface library; the heap returns null when it is full.
inline void* operator new(std::size_t a_size, ScaleformHeape43af0& a_heap) noexcept
{
    return a_heap.Alloc(a_size, nullptr);
}

// The counterpart of the form above; nothing is given back here.
inline void operator delete(void*, ScaleformHeape43af0&) noexcept {}

// The log that messages are written to when the game sets none.
class GFxLog : public GFxState, public GFxLogBase<GFxLog>
{
public:
    GFxLog() : GFxState(StateType::kLog) {}
    ~GFxLog() override;
    virtual void LogMessageVarg(std::uint32_t a_messageType, const char* a_fmt, std::va_list a_argList);  // 01
};
static_assert(sizeof(GFxLog) == 0x20, "GFxLog size");

// The library that shares loaded resources between movies.
class GFxResourceWeakLib : public GRefCountImpl
{
};

// guess: the circular list of the load tasks that are running. It is empty while its root points at itself.
struct ProcessList
{
    struct Link
    {
        Link* prev;  // 00
        Link* next;  // 08
    };

    ProcessList()
    {
        root.prev = &root;
        root.next = &root;
    }

    Link root;  // 00
};

// The object behind a loader, which hands on the states of its state bag.
class GFxLoaderImpl : public GRefCountImpl, public GFxStateBag, public GFxLogBase<GFxLoaderImpl>
{
public:
    explicit GFxLoaderImpl(GFxLoaderImpl* a_other);  // compared: 0xdf3430
    ~GFxLoaderImpl() override;

    GPtr<GFxStateBagImpl>    stateBagImpl;       // 28
    GPtr<GFxResourceWeakLib> weakResourceLib;    // 30
    ProcessList              loadProcesses;      // 38
    GLock                    loadProcessesLock;  // 48
    bool                     debugHeap;          // 70
};
static_assert(offsetof(GFxLoaderImpl, stateBagImpl) == 0x28, "GFxLoaderImpl::stateBagImpl offset");
static_assert(offsetof(GFxLoaderImpl, debugHeap) == 0x70, "GFxLoaderImpl::debugHeap offset");
static_assert(sizeof(GFxLoaderImpl) == 0x78, "GFxLoaderImpl size");
