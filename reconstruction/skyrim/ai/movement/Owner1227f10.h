// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11ccfa0 (skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccfa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult: GUESS(low); names inherited from the twin 0x11ccfa0, not checked for this address
// IMovementControllerRegisterInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1227f10, Owner1227f10: GUESS(low) STANDIN
// IMovementHandlerAgent, unk048, registerInterface: GUESS(low) STANDIN
// MovementAgentPathFollowerStandard_11ccfa0: GUESS(low); the included header is named after the twin 0x11ccfa0, and its names and folder are inherited from the matched twin only
#pragma once
#include "MovementAgentPathFollowerStandard_11ccfa0.h"

class Owner1227f10 :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing,    // 30
    public IMovementPlayIdleResult,      // 38
    public IMovementHandlerAgent         // 40
{
public:
    void Function1227f10(IMovementControllerRegisterInterface* a_controller);

    std::uint64_t                         unk048[10];         // 048
    IMovementControllerRegisterInterface* registerInterface;  // 098
};
static_assert(offsetof(Owner1227f10, registerInterface) == 0x98, "registerInterface offset");
