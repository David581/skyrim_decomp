// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor: EXE_RTTI
// PlayerCharacter::SetLightTarget, CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, _handle, ActorHandle, lightTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : _handle(0) {}

    std::uint32_t _handle;
};

using ActorHandle = BSPointerHandle<Actor>;

// Makes (or finds) the reference handle of an actor.
ActorHandle CreateRefHandleId(Actor* a_actor);

class PlayerCharacter
{
public:
    // The PDB prototype has no argument, but the actor arrives in the second
    // argument register and is passed straight on to the handle lookup.
    void SetLightTarget(Actor* a_target);

    std::uint8_t unk000[0x928];
    ActorHandle  lightTarget;
};
static_assert(offsetof(PlayerCharacter, lightTarget) == 0x928, "PlayerCharacter::lightTarget offset");
