// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; FO4 PDB and sibling AutoMemContext via bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_6a6330, TESForm_6a6330, Manager31df208, ScopedData11b6ab0, Function4d75a0, Function6d3890, Function792650, Function6a6330, g_manager31df208, fields, gap00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct ScopedData11b6ab0
{
    ~ScopedData11b6ab0();

    std::uint64_t fields[6];
};

static_assert(sizeof(ScopedData11b6ab0) == 0x30, "ScopedData11b6ab0 size");

class Manager31df208
{
public:
    ScopedData11b6ab0 Function4d75a0(void* a_arg1, void* a_arg2, void* a_arg3);
};

extern Manager31df208* g_manager31df208;

class TESForm_6a6330
{
public:
    virtual ~TESForm_6a6330();

    std::uint8_t gap08[24];
};

static_assert(sizeof(TESForm_6a6330) == 0x20, "TESForm_6a6330 size");

class Actor_6a6330 : public TESForm_6a6330, public BSHandleRefObject
{
public:
    void Function6d3890(NiPointer<Actor_6a6330>& a_outActor);
    void Function792650(void* a_arg1, ScopedData11b6ab0* a_data, float a_arg3, void* a_arg4);
    void Function6a6330(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, float a_arg5, void* a_arg6);
};

static_assert(offsetof(Actor_6a6330, refCount) == 0x28, "Actor_6a6330::refCount offset");
