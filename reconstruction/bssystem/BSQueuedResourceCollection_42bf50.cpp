// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: adapted from the merged bssystem/BSQueuedResourceCollection_193770.h, for two other databases, and from the merged unmapped/support/Handle42a5f0 for the release of an entry.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: both Add functions and the constructors of QueuedEntry42bf50, from BSQueuedResourceCollection::Add and QueuedResourceEntry in bssystem/BSQueuedResourceCollection_193770.h, which follow the sibling place below (CC0-1.0); the move constructor of EntryHandle42bf50, from ModelHandle in the same header; its destructor, from Handle42a5f0::Function42a5f0 in unmapped/support/Handle42a5f0.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_6_f4.cpp:322
// 0x42bf50 BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2>::Add
// CI hash: 0x42bf50 ?Add@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@QEAAX$$QEAV?$EntryHandle42bf50@UDatabase42bf50@@@@_NAEBVBSFixedString@@@Z
// 0xbc7470 BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2>::Add
// CI hash: 0xbc7470 ?Add@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@$01@@QEAAX$$QEAV?$EntryHandle42bf50@UDatabasebc7470@@@@_NAEBVBSFixedString@@@Z
#include "BSQueuedResourceCollection_42bf50.h"

// Moves the handle and a copy of the name to the end of the queue; a_pending makes it count as still on its way. An empty handle is ignored.
void BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2>::Add(Handle&& a_handle, bool a_pending, const BSFixedString& a_name)
{
    if (a_handle.entry) {
        queue.PushBack(QueuedEntry42bf50<Handle>(static_cast<Handle&&>(a_handle), a_name));
        if (a_pending) {
            ++pendingCount;
        }
    }
}

// The same for the animation files.
void BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2>::Add(Handle&& a_handle, bool a_pending, const BSFixedString& a_name)
{
    if (a_handle.entry) {
        queue.PushBack(QueuedEntry42bf50<Handle>(static_cast<Handle&&>(a_handle), a_name));
        if (a_pending) {
            ++pendingCount;
        }
    }
}
