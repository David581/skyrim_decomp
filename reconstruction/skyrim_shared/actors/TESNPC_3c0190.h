// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, Actor: EXE_RTTI
// weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::Function3c0190, Actor::Function43b2e0, ActorHelper3c0190, ActorHelper3c0190::Function438370, kWeightScale3c0190, kFullBlend3c0190, unk00: GUESS(low)
#pragma once

#include <cstdint>

class ActorHelper3c0190
{
public:
    void Function438370(std::uint32_t a_mode, std::uint32_t a_flags, class Actor* a_actor, float a_blend);
};

class Actor
{
public:
    ActorHelper3c0190* Function43b2e0();
};

class TESNPC
{
public:
    // Applies the inverse of the weight, as a fraction, through the actor's helper object.
    void Function3c0190(Actor* a_actor);  // compared: 0x3c0190

    std::uint8_t unk00[0x1FC];
    // 1FC
    float        weight;
};
