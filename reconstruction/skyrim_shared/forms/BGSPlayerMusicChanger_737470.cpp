// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x737470 BGSPlayerMusicChanger::ProcessEvent
// CI hash: 0x737470 ?ProcessEvent@BGSPlayerMusicChanger@@UEAA?AW4BSEventNotifyControl@@PEBUBGSActorDeathEvent@@PEAV?$BSTEventSource@UBGSActorDeathEvent@@@@@Z
// Adapted bodies: none; the sibling function for the cell event (0x737360) is adapted from the Fallout 4 decompilation, this one is not
#include "BGSPlayerMusicChanger_737470.h"

namespace
{
constexpr std::uint32_t kDeathMusicObject = 10;
constexpr std::uint32_t kPlaysOneSound = 1 << 0;

inline BGSDefaultObjectManager& GetDefaultObjectManager()
{
    static BGSDefaultObjectManager manager;
    return manager;
}
}

// When the player dies, starts the default music for that, provided it is music that plays once.
BSEventNotifyControl BGSPlayerMusicChanger::ProcessEvent(const BGSActorDeathEvent* a_event, BSTEventSource<BGSActorDeathEvent>*)
{
    const ActorPointer actor(a_event->actor);
    if (player && player == actor.get()) {
        BGSDefaultObjectManager& defaults = GetDefaultObjectManager();
        BGSMusicType* const      music = defaults.objectInit[kDeathMusicObject] ? static_cast<BGSMusicType*>(defaults.objects[kDeathMusicObject]) : nullptr;
        if (music && (music->flags & kPlaysOneSound) != 0) {
            const BSMusicEvent added{ music, BSMusicEvent::MESSAGE_TYPE::kAdd };
            SendEvent(&added);
        }
    }
    return BSEventNotifyControl::kContinue;
}
