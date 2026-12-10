// Near miss: 86.25% | register-schedule
// Source exposure: mixed (pinned-image observations and 2013 map names; uses CommonLibSSE-NG declarations through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc750 VoiceSpellFireHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// a_actor, released, process, variation, shout, recoveryTime: GUESS(low)
#include "include/7cc750/VoiceSpellFireHandler.h"

// Releases a prepared shout and sets its recovery time, or ends the failed shout.
bool VoiceSpellFireHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    bool released = false;
    AIProcess* process = a_actor.currentProcess;
    if (process && process->GetCurrentVoiceState() == VOICE_STATE::kPrecast)
    {
        if (MagicEventHelper::ReleaseCastForActor(a_actor, MagicSystem::CastingSource::kOther))
        {
            process->SetCurrentVoiceState(VOICE_STATE::kPostcast);
            const auto variation = process->GetCurrentShoutVariation();
            const auto* shout = process->GetCurrentShout();
            // NOTE: original accepts a variation index up to kTotal, one past the declared variations.
            const float recoveryTime = variation <= TESShout::VariationID::kTotal ?
                shout->variations[static_cast<std::int32_t>(variation)].recoveryTime : 0.0f;
            process->SetVoiceRecoveryTime(a_actor.GetActorValue(ActorValue::kShoutRecoveryMult) * recoveryTime);
            if (&a_actor == pPlayer.get())
            {
                TESShout::Rumble(variation);
            }
            released = true;
        }
        else
        {
            process->FinishCurrentShout(false, unk193b380);
        }
    }
    return released;
}
