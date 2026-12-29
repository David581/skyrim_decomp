// Source exposure: mixed (the pinned image listing and community and sibling declarations, symbol names, RTTI and CrashLogger PDB names through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from unmapped/support/FreeFunction_6e55a0 and the pinned image listing.
// 0x6e6050 Function6e6050
// CI hash: 0x6e6050 ?Function6e6050@@YAXPEAX@Z
// Adapted bodies: Function6e6050 uses the job scopes of Job_Ragdoll_post_physics in unmapped/support/FreeFunction_6e55a0.cpp.
#include "FreeFunction_6e6050.h"

// Drain the post-render queue and submit the script machine's tasks before signalling completion.
void Function6e6050(void*)
{
    constexpr unsigned kWaitSlot6e6050 = 0;
    constexpr unsigned kStart6e6050 = 20;
    constexpr unsigned kDone6e6050 = 22;
    constexpr int kScriptList6e6050 = 1;
    Functionec1dd0(kWaitSlot6e6050, kStart6e6050);
    {
        ThreadBitScope threadBitScope;
        g_main6e6050->Function65a3c0();
    }
    g_21a36e0->DrainPostRenderQueue(0.5f);
    {
        // The job assumes a live VM and holds its own reference until the list has finished.
        BSTSmartPointer<BSScript::IVirtualMachine> machine;
        machine = g_21a36e0->impl;
        JobList* const list = GetJobListByIndex(kScriptList6e6050);
        {
            JobScope scope(list);
            machine->TasksToJobs(*list);
        }
        list->Submit(nullptr, false);
        list->Finish();
        list->CallClear();
    }
    Functionec1d30(kDone6e6050);
}
