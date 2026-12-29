// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvTreeStreamAgent_c7f5e0, hkpCollisionAgent_c7f5e0: EXE_RTTI; hkpBvTreeStreamAgent and its base, partial views, the address suffix is added here
// hkpBvTreeStreamAgent_c7f5e0::hkpBvTreeStreamAgent_c7f5e0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdBody, hkpContactMgr, hkpCollisionDispatcher, hkpCollisionInput_c7f5e0, AgentEntryArray_c7f5e0, Init_c9caf0: GUESS(low) STANDIN
// contactManager, dispatcher, aabbMin, aabbMax, entries, data, size, capacityAndFlags, a_bodyA, a_bodyB, a_input, a_manager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkReferencedObjectInlineView.h"

struct hkpCdBody;
class hkpContactMgr;
class hkpCollisionDispatcher;

// What every collision function gets; only the first member is used here.
struct hkpCollisionInput_c7f5e0
{
    hkpCollisionDispatcher* dispatcher;  // 00
};

// The agents of the child shapes: an array that starts empty and owns no storage.
struct AgentEntryArray_c7f5e0
{
    AgentEntryArray_c7f5e0() :
        data(nullptr),
        size(0),
        capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {
    }

    void*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

void Init_c9caf0(AgentEntryArray_c7f5e0& a_entries);  // callee at 0xc9caf0, declared only

// The merged views of the two agents keep the members after the contact manager as opaque words.
class hkpCollisionAgent_c7f5e0 : public hkReferencedObjectInlineView
{
public:
    hkpCollisionAgent_c7f5e0(hkpContactMgr* a_manager) :
        contactManager(a_manager)
    {
    }
    ~hkpCollisionAgent_c7f5e0() override;

    hkpContactMgr* contactManager;  // 10
};

class hkpBvTreeStreamAgent_c7f5e0 : public hkpCollisionAgent_c7f5e0
{
public:
    hkpBvTreeStreamAgent_c7f5e0(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput_c7f5e0& a_input,
        hkpContactMgr* a_manager);  // compared: 0xc7f5e0
    ~hkpBvTreeStreamAgent_c7f5e0() override;

    hkpCollisionDispatcher* dispatcher;  // 18
    __m128                  aabbMin;     // 20
    __m128                  aabbMax;     // 30
    AgentEntryArray_c7f5e0  entries;     // 40
};
static_assert(offsetof(hkpBvTreeStreamAgent_c7f5e0, entries) == 0x40, "array offset");
static_assert(sizeof(hkpBvTreeStreamAgent_c7f5e0) == 0x50, "the size of the agent");
