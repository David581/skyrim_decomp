// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources and names of the 2013 symbol map among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, UpdateThirdPerson, a_weaponDrawn, cameraTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SendHUDMessage, PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateRefHandleId: GUESS(low); as in the merged skyrim_shared/actors/Actor_6a50d0.h
// Character, Actor, ActorProcess, PlayerCharacter, WEAPON_STATE, g_player3230778, g_actor31df300: from PlayerCharacter_761490.h and the headers it includes, labelled there
// Character::Function66fe00, PlayerCamera::IsTarget, QHandle66fe00, kWeaponPutAway, g_playerCamera31a5478, g_hudMode191c180, unk*, a_modeName, a_actor, a_out, handle, result, rightWeapon, leftWeapon, process: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_785fe0.h"
#include "PlayerCharacter_761490.h"

ActorHandle& CreateRefHandleId(ActorHandle& a_out, Actor* a_actor);  // callee at 0x17e4b0

// The handle of an actor; the number that names nothing while no one holds the actor.
inline std::uint32_t QHandle66fe00(Actor* a_actor)
{
    std::uint32_t result;
    if (a_actor->QRefCount() == 0) {
        result = g_invalidHandle219e55c;
    } else {
        ActorHandle handle;
        CreateRefHandleId(handle, a_actor);
        result = handle.handle;
    }
    return result;
}

// Partial view: the player's camera up to the actor it follows.
class PlayerCamera
{
public:
    void UpdateThirdPerson(bool a_weaponDrawn);  // callee at 0x8fb5a0

    bool IsTarget(Actor* a_actor) const { return QHandle66fe00(a_actor) == cameraTarget.handle; }

    std::uint8_t unk00[0x3C];   // 00
    ActorHandle  cameraTarget;  // 3C
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

constexpr std::uint32_t kWeaponPutAway = 2;  // the kind of event the process hears of for both hands

extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478
extern const char    g_hudMode191c180[];     // rva: 0x191c180
