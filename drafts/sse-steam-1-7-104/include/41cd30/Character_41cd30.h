// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, ActorState1, actorState1, flyState, FLY_STATE, kNone, kPerching, lifeState, knockState, meleeAttackState, Character::IsFlying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function41cd30, lowBits, pad00, GameSettings: GUESS(low)
// fSneakMaxDistance, fSneakExteriorDistanceMult, fSneakFlyingDistanceMult: GUESS(low); setting names as the image's setting table spells them
#pragma once

#include <cstdint>

namespace GameSettings
{
    extern float fSneakMaxDistance;
    extern float fSneakExteriorDistanceMult;
    extern float fSneakFlyingDistanceMult;
}

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

struct ActorState1
{
    std::uint32_t lowBits : 18;          // 0:00, movement and sit state bits
    FLY_STATE     flyState : 3;          // 0:18
    std::uint32_t lifeState : 4;         // 0:21
    std::uint32_t knockState : 3;        // 0:25
    std::uint32_t meleeAttackState : 4;  // 0:28
};

class Character
{
public:
    float Function41cd30(const Character* a_target, bool a_exterior) const;  // compared: 0x41cd30

    bool IsFlying() const
    {
        const FLY_STATE state = actorState1.flyState;
        return state != FLY_STATE::kNone && state != FLY_STATE::kPerching;
    }

    std::uint8_t pad00[0xC8];
    ActorState1  actorState1;  // C8
};
