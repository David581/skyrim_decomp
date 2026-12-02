// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the MagicTarget declaration.
// DisguiseEffect, DisguiseEffect::Finish: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// MagicTarget, magicTarget50, g_playerSingleton, Function75b8a0, unk00..unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"

class Actor;
class PlayerCharacter;

// Global player singleton read by the function; name is a guess.
extern PlayerCharacter* g_playerSingleton;

// Unnamed helper taking the player and an actor; name is a guess.
void Function75b8a0(PlayerCharacter* a_player, Actor* a_actor);

class DisguiseEffect
{
public:
    void Finish();  // 00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    MagicTarget*  magicTarget50;  // 50
};
static_assert(offsetof(DisguiseEffect, magicTarget50) == 0x50, "DisguiseEffect::magicTarget50 offset");
