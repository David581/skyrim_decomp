// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names; sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd95c0 BSPortalGraphEntry::AddRoomToAccumList
// Adapted bodies: none
#include "BSPortalGraphEntry_fd95c0.h"

// Appends a reference to the room to multiBoundRoomAccumList when the list does not already hold it.
void BSPortalGraphEntry::AddRoomToAccumList(BSMultiBoundRoom* room)
{
    if (Find(multiBoundRoomAccumList, room) == BSTArrayNoIndex) {
        multiBoundRoomAccumList.push_back(NiPointer<BSMultiBoundRoom>(room));
    }
}
