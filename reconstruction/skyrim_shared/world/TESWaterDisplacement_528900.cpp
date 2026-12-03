// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x528900 TESWaterDisplacement::ctor
#include "TESWaterDisplacement_528900.h"

TESWaterDisplacement::TESWaterDisplacement(float a_waterHeight, TESWaterForm* a_waterType)
    : NiRefObject()
    , waterType(a_waterType)
    , waterHeight(a_waterHeight)
    , unk1C(0)
    , flags(0)
    , displacementGeometry()
{
    NiPoint3 pos;
    PlayerCharacter* player = PlayerCharacter::singleton;
    if (player)
    {
        pos.x = player->posX;
        pos.y = player->posY;
        pos.z = waterHeight;
    }
    displacementGeometry = g_waterSystem->CloneWaterDisplacementGeometry(&pos);
}
