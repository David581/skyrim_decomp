// Source exposure: mixed (community declarations and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x58c8b0 Function58c8b0
// CI hash: 0x58c8b0 ?Function58c8b0@@YAPEAVContentItem_58c8b0@@AEBUContentReply_58c8b0@@@Z
// Adapted bodies: none
// Builds the standard library without exception handling. The image does not free the new node of the map when building its
// element fails, so its library was probably built this way (a guess; the merged std/GameAllocation_10ec50.h does the same).
#define _HAS_EXCEPTIONS 0
#include "FreeFunction_58c8b0.h"

// Brings the listed content that a reply is about up to date, or lists it when it is new.
ContentItem_58c8b0* Function58c8b0(const ContentReply_58c8b0& a_reply)
{
    ContentItem_58c8b0* item = Function5869a0(ContentKey_58c8b0(a_reply.key));
    if (item) {
        item->Slot07(a_reply);
    } else {
        item = new ContentItem_58c8b0(a_reply);
        g_items3210e88.emplace(ContentKey_58c8b0(a_reply.key).name.c_str(), item);
    }
    return item;
}
