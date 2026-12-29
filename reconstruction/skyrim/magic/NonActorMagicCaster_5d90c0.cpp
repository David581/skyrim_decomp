// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d90c0 NonActorMagicCaster::LoadGame
// CI hash: 0x5d90c0 ?LoadGame@NonActorMagicCaster@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "NonActorMagicCaster_5d90c0.h"

// Loads the caster state, the reference that casts and the actor that is blamed; a caster of an aimed concentration spell is registered again.
void NonActorMagicCaster::LoadGame(BGSLoadGameBuffer* a_buf)
{
    MagicCaster::LoadGame(a_buf);
    a_buf->LoadFormID(unk58);

    Actor* actor;
    a_buf->LoadFormID(actor);
    blameActor = GetActorHandle(actor);

    const MagicItem* spell = currentSpell;
    if (spell && spell->GetDelivery() == MagicSystem::Delivery::kAimed && spell->GetCastingType() == MagicSystem::CastingType::kConcentration && GetCasterStatsObject()) {
        CasterRegistry5d9820::GetSingleton()->Add(GetCasterStatsObject());
    }
}
