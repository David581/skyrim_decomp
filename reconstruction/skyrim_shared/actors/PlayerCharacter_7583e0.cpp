// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7583e0 PlayerCharacter::AddShout
// Adapted bodies: none
#include "PlayerCharacter_7583e0.h"

bool PlayerCharacter::AddShout(TESShout* a_shout)
{
    bool added = AddShoutImpl(a_shout);
    if (added) {
        ShoutMessage message(this, a_shout);
        GetMessageSink()->Push(g_shoutLearnedMessageType, &message);
        FlushMessages(g_messageFlushTarget);
    }
    return added;
}
