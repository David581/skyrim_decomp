// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
// BSScrapArray, Element9c5200: from bscore/BSScrapArray_9c5200.h, labelled there
// ProfileCallQueryTranslator_9c5620: GUESS(low) STANDIN; the run-time type information has the class as SkyrimScript::`anonymous namespace'::ProfileCallQueryTranslator, whose table holds one of the callers
// FunctionInfo_9c5620, FunctionInfoPtr_9c5620, CallQuery_9c5620, Function9c5620, Slot00, GetCall, read, query, objectName, stateName, unk00, unk04, unk18, unk20, unk38, refCount, name, ptr, held, arguments, info, unknownState: GUESS(low)
// a_stack, a_info, a_line, a_time, a_arguments, g_text198c358: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSScrapArray_9c5200.h"
#include "unmapped/support/FreeFunction_549640.h"

extern const char g_text198c358[];  // external: 0x198c358

/// What the query knows about the type of a call; counted by its owners.
class FunctionInfo_9c5620
{
public:
    ~FunctionInfo_9c5620();  // callee at 0x1491e00

    long          refCount;     // 00
    std::uint32_t unk04;        // 04
    BSFixedStringCI name;       // 08
    std::uint8_t  unk10[0x28];  // 10
};
static_assert(sizeof(FunctionInfo_9c5620) == 0x38, "FunctionInfo_9c5620 size");

// Holds one reference.
struct FunctionInfoPtr_9c5620
{
    FunctionInfoPtr_9c5620() :
        ptr(nullptr)
    {
    }

    ~FunctionInfoPtr_9c5620()
    {
        FunctionInfo_9c5620* const held = ptr;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    FunctionInfo_9c5620* operator->() const { return ptr; }

    FunctionInfo_9c5620* ptr;  // 00
};

// The profiled call that a translator asks about.
class CallQuery_9c5620
{
public:
    virtual void Slot00();  // 00
    // Fills in what is known about the call; returns whether there is such a call.
    virtual bool GetCall(std::uint32_t& a_stack, FunctionInfoPtr_9c5620& a_info, std::uint32_t& a_line, std::uint64_t& a_time, BSScrapArray<Element9c5200>& a_arguments);  // 01
};

// Hands out the parts of a profiled call as texts and numbers. The call is read once, when the first part is asked for.
class ProfileCallQueryTranslator_9c5620
{
public:
    void Function9c5620();  // compared: 0x9c5620

    void*             unk00;       // 00
    CallQuery_9c5620* query;       // 08
    bool              read;        // 10
    std::uint64_t     unk18;       // 18
    std::uint64_t     unk20;       // 20
    BSFixedStringCI   objectName;  // 28
    BSFixedStringCI   stateName;   // 30
    std::uint32_t     unk38;       // 38
};
static_assert(offsetof(ProfileCallQueryTranslator_9c5620, objectName) == 0x28, "ProfileCallQueryTranslator_9c5620::objectName offset");
static_assert(offsetof(ProfileCallQueryTranslator_9c5620, unk38) == 0x38, "ProfileCallQueryTranslator_9c5620::unk38 offset");
