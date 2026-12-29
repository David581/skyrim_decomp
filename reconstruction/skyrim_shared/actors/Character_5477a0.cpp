// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5477a0 Character::Function5477a0
// Adapted bodies: none
#include "Character_5477a0.h"

// Puts the event name in a list of one and offers it to the animation graph manager, if the character has one.
bool Character::Function5477a0(const BSFixedString& a_name, void* a_context)
{
    BSScrapArray<BSFixedString> events(1);
    events.Add(a_name);

    bool                                    result = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    animationGraphHolder.GetAnimationGraphManagerImpl(manager);
    if (manager) {
        result = manager->Function547a50(-1, events, a_context);
    }
    return result;
}
