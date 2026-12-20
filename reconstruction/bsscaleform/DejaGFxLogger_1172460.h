// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GFxState, GFxLogBase, GFxLog, DejaGFxLogger: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, GFxState::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"

class GFxLog;

template <class>
class GFxLogBase;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100
};

class GFxState : public GRefCountImplCore
{
public:
    virtual ~GFxState() {}

    std::uint8_t unk08[0x10];  // 08
};

template <>
class GFxLogBase<GFxLog>
{
public:
    virtual ~GFxLogBase() {}
};

class GFxLog : public GFxState, public GFxLogBase<GFxLog>
{
public:
    virtual ~GFxLog() = default;
};

class DejaGFxLogger : public GFxLog
{
public:
    DejaGFxLogger();
    virtual ~DejaGFxLogger() = default;

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }
};
static_assert(sizeof(DejaGFxLogger) == 0x20, "the size the deleting destructor passes on its other path, to the global delete");
