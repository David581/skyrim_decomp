// Source exposure: mixed (pinned listing and merged reference, lock and list units, including community and sibling declarations).
// Code origin: from the listing with reference queues and locking as in FreeFunction_345da0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x346090 ProcessReferences346090
// CI hash: 0x346090 ?ProcessReferences346090@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_346090.h"

// Process pending enable, disable and queue requests, retaining references still fading out.
void ProcessReferences346090()
{
    EnterCriticalSection(&gRefListLock);
    while (!g_refList31dfbc8.IsEmpty()) {
        auto* ref = g_refList31dfbc8.item;
        g_refList31dfbc8.RemoveHead(nullptr, nullptr);
        Enable2f2840(ref);
    }
    while (!g_refList31dfbb8.IsEmpty()) {
        auto* ref = g_refList31dfbb8.item;
        g_refList31dfbb8.RemoveHead(nullptr, nullptr);
        ref->Slot89();
    }
    auto* node = &g_refList31dfbe8;
    while (node && !node->IsEmpty()) {
        auto* next = node->GetNext();
        auto* ref = node->item;
        NiAVObject* object = ref->Get3D2();
        Fade346090* fade = object ? object->GetFade() : nullptr;
        if (!fade || (!(static_cast<unsigned char>(fade->flags >> 15) & 1) &&
                      g_wait20d663c && fade->level <= 0.0f)) {
            ref->Slot89();
            g_refList31dfbe8.Remove(ref, nullptr, nullptr);
            if (node == &g_refList31dfbe8) {
                next = &g_refList31dfbe8;
            }
        }
        node = next;
    }
    while (!g_refList31dfbd8.IsEmpty()) {
        auto* ref = g_refList31dfbd8.item;
        g_refList31dfbd8.RemoveHead(nullptr, nullptr);
        g_queue219e5d0->Add(ref, true);
    }
    LeaveCriticalSection(&gRefListLock);
}
