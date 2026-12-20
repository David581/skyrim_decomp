// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x442fd0 ActorValueList::GetActorValueName
// Adapted bodies: none
#include "ActorValueList.h"

// Looks up the actor-value record and returns its non-empty full name, or its enum name.
const char* ActorValueList::GetActorValueName(std::int32_t a_actorValue)
{
    if (static_cast<std::uint32_t>(a_actorValue) > 163) {
        return nullptr;
    }
    ActorValueInfo* info = GetSingleton()->actorValues[a_actorValue];
    if (!info) {
        return nullptr;
    }
    if (info->nameComponent.GetFullName() != nullptr &&
        std::strlen(info->nameComponent.GetFullName()) != 0) {
        return info->nameComponent.GetFullName();
    }
    return info->enumName;
}
