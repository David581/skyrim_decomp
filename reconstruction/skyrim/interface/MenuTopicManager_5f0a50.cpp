// Source exposure: mixed (community declarations, CrashLogger names and layout, the repository draft and the pinned image listing).
// Code origin: adapted from drafts/sse-steam-1-7-104/5f0a50.cpp and its header at 9171af632fa. The handle lifetime follows MenuTopicManager_5ee850.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5f0a50 MenuTopicManager::GetSpeakerAsCharacter
// Adapted bodies: GetSpeakerAsCharacter from the repository draft named above.
#include "MenuTopicManager_5f0a50.h"

// Resolve the speaker for the duration of the type check and clear the output on failure.
bool MenuTopicManager::GetSpeakerAsCharacter(Actor*& actorOut)
{
    const SpeakerPointer reference(speaker);
    Actor* const actor = reference.get() ? AsActor(reference.get()) : nullptr;
    actorOut = actor;
    return actor != nullptr;
}
