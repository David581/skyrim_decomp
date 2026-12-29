// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpListAgent_c8b3e0: EXE_RTTI; hkpListAgent, a partial view, the address suffix is added here
// hkpListAgent_c8b3e0::hkpListAgent_c8b3e0: CRASHLOGGER_PDB(59818@2026.10.24)
// dispatcher, entries, a_bodyA, a_bodyB, a_input, a_manager: GUESS(low)
// hkpCollisionAgent_c7f5e0, AgentEntryArray_c7f5e0, hkpCollisionInput_c7f5e0, Init_c9caf0: from unmapped/support/hkpBvTreeStreamAgent_c7f5e0.h, labelled there
#pragma once

#include <cstddef>

#include "unmapped/support/hkpBvTreeStreamAgent_c7f5e0.h"

class hkpListAgent_c8b3e0 : public hkpCollisionAgent_c7f5e0
{
public:
    hkpListAgent_c8b3e0(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput_c7f5e0& a_input,
        hkpContactMgr* a_manager);  // compared: 0xc8b3e0
    ~hkpListAgent_c8b3e0() override;

    hkpCollisionDispatcher* dispatcher;  // 18
    AgentEntryArray_c7f5e0  entries;     // 20
};
static_assert(offsetof(hkpListAgent_c8b3e0, entries) == 0x20, "array offset");
static_assert(sizeof(hkpListAgent_c8b3e0) == 0x30, "the size of the agent");
