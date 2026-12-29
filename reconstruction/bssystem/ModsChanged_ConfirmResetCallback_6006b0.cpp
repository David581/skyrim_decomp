// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; through the included headers, 2013 map names, CrashLogger PDB names and the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; the array and the memory manager come from the included headers; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6006b0 BNETSystem::OnModsChanged
// CI hash: 0x6006b0 ?OnModsChanged@BNETSystem@@YAXAEBV?$BSTArray@UContentId_6006b0@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none here; the members of BSTArray are in the included header, which names their sources
#include "ModsChanged_ConfirmResetCallback_6006b0.h"

// Hands each piece of content to the installed content; if one of them has changed, asks the player with a message.
void BNETSystem::OnModsChanged(const BSTArray<ContentId_6006b0, BSTArrayHeapAllocator>& a_ids)
{
    bool changed = false;
    for (auto id = a_ids.Begin(), last = a_ids.End(); id != last; ++id) {
        if (g_installedContent3210eb0->Function6092d0(*id, false) == 0) {
            changed = true;
        }
    }
    g_object21a36f8->Functiona68940();
    if (changed) {
        MessageBoxData_6006b0* const message = new MessageBoxData_6006b0;
        message->bodyText.Set(g_text20ae810, 0);
        message->buttonText.Add(g_text20abc78);
        message->type = 0x19;
        message->callback = new ModsChanged_ConfirmResetCallback;
        message->depth = 10;
        QueueMessage_962a90(message);
    }
}
