// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ceea0 MagicCaster::Function5ceea0
// Adapted bodies: none
#include "MagicCaster_5ceea0.h"

void MagicCaster::Function5ceea0(MagicItem* spell)
{
    bool settle = true;
    if (spell->GetCastingType() == MagicSystem::CastingType::kConcentration) {
        Function5cda50(MagicSystem::SoundID::kUnk04);
        Actor* caster = GetCasterAsActor();
        if (!caster || caster != g_actor31df300) {
            settle = false;
        }
    }
    if (settle) {
        Function5cda50(MagicSystem::SoundID::kUnk03);
    }
    PlayReleaseSound(spell);
}
