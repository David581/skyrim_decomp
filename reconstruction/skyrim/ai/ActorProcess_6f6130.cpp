// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f6130 ActorProcess::Function6f6130
// CI hash: 0x6f6130 ?Function6f6130@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
#include "ActorProcess_6f6130.h"

// Ends the actor's lip animation: a race without a generated head has its phoneme variables set to zero first.
void ActorProcess::Function6f6130(Actor* a_actor)
{
    HighProcessData* const data = high;
    if (data) {
        if (data->lipTask && a_actor) {
            const TESRace* const race = a_actor->race;
            if (!race->data.HasFaceGenHead()) {
                const std::uint32_t count = race->phonemeTargets.size();
                data->unk3C0 += g_secondsSinceLastFrame3275608;
                for (std::uint32_t i = count; i-- > 0;) {
                    const GraphVariableName6f6130 variable{ race->phonemeTargets[i] };
                    a_actor->SetGraphVariableFloat(variable.name, 0.0f);
                }
            }
        }
        high->lipTask = nullptr;
    }
}
