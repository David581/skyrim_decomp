// Near miss: 94.62% | register-schedule
// Source exposure: mixed (pinned-image observations and 2013 map names; uses CommonLibSSE-NG declarations through the headers; AddressLibraryDatabase name list through the header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc910 VoiceSpellCastHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// a_actor: GUESS(low)
// hasSpell, caster, process: GUESS(low)
#include "include/7cc910/VoiceSpellCastHandler.h"

// Starts the voice cast and updates the process if a spell remains selected.
bool VoiceSpellCastHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    bool hasSpell = false;
    if (auto* caster = a_actor.GetMagicCaster(MagicSystem::CastingSource::kOther))
    {
        if (caster->state == MagicCaster::State::kUnk01)
        {
            static_cast<ActorMagicCaster*>(caster)->Cast();
            if (caster->currentSpell)
            {
                hasSpell = true;
            }
        }
    }

    if (auto* process = a_actor.currentProcess)
    {
        if (hasSpell)
        {
            process->SetCurrentVoiceState(VOICE_STATE::kStart);
        }
        return hasSpell;
    }
    return false;
}
