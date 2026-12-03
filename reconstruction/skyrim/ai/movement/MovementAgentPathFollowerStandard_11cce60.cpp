// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cce60 MovementAgentPathFollowerStandard::GetPipelineStage
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cce60.h"

IPipelineStageInterface* MovementAgentPathFollowerStandard::GetPipelineStage(MovementAgentPathFollowerStandard* a_agent, const BSFixedString& a_name)
{
    IPipelineStageInterface* stage = nullptr;
    if (a_name == pathManagerStageName) {
        stage = static_cast<IMovementPathManagerAgent*>(a_agent);
    } else if (a_name == plannerStageName) {
        stage = static_cast<IMovementPlannerAgent*>(a_agent);
    } else if (a_name == handlerStageName) {
        stage = static_cast<IMovementHandlerAgent*>(a_agent);
    }
    return stage;
}
