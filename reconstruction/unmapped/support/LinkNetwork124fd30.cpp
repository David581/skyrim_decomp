// Source exposure: mixed (the pinned image listing; community source and the names of merged units through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x124fd30 LinkNetwork124fd30::CreateLink
// CI hash: 0x124fd30 ?CreateLink@LinkNetwork124fd30@@QEAAPEAULink124fd30@@PEAUNode_124e290@@0I@Z
// Adapted bodies: LinkQueue124fd30::Add is shaped after BlockQueuebe4290::PushBack of the merged unmapped/support/BlockQueuebe4290.h (CC0-1.0).
#include "LinkNetwork124fd30.h"

// Adds a link of a kind between two nodes to the network's storage.
Link124fd30* LinkNetwork124fd30::CreateLink(Node_124e290* a_first, Node_124e290* a_second, std::uint32_t a_kind)
{
    return storage->Add(Link124fd30(a_first, a_second, a_kind));
}
