// Source exposure: mixed (the pinned image listing; community declarations and sibling hints through gamebryo/nimain/NiPoint3_331c458.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1222f30 StartMoveBlend1222f30
// CI hash: 0x1222f30 ?StartMoveBlend1222f30@@YAXPEAUMoveBlend1222f30@@AEBUNiPoint3@@11111MMM@Z
#include "FreeFunction_1222f30.h"

// Works out the speeds that cover a distance and an angle by the arrival time, when the end speeds hold after the blend.
void StartMoveBlend1222f30(MoveBlend1222f30* a_blend, const NiPoint3& a_distance, const NiPoint3& a_angle, const NiPoint3& a_startMove, const NiPoint3& a_endMove,
    const NiPoint3& a_startTurn, const NiPoint3& a_endTurn, float a_startTime, float a_endTime, float a_arrivalTime)
{
    const float duration = a_endTime - a_startTime;
    if (duration > 0.0f) {
        const float inverseDuration = 1.0f / duration;
        a_blend->endTime = a_endTime;
        a_blend->startTime = a_startTime;
        a_blend->arrivalTime = a_arrivalTime;
        a_blend->unk28 = 0;
        a_blend->blendMove = (a_distance - a_endMove * (a_blend->arrivalTime - a_blend->endTime)) * inverseDuration;
        a_blend->startMove = a_startMove;
        a_blend->endMove = a_endMove;
        if (SquaredLength(a_endMove) < kSmallestMoveSquared) {
            a_blend->endMove = g_zeroPoint331c458;
        }
        a_blend->blendTurn = (a_angle - a_endTurn * (a_blend->arrivalTime - a_blend->endTime)) * inverseDuration;
        a_blend->startTurn = a_startTurn;
        a_blend->endTurn = a_endTurn;
        if (SquaredLength(a_blend->endTurn) < kSmallestTurnSquared) {
            a_blend->endTurn = g_zeroPoint331c458;
        }
    } else {
        a_blend->blendTurn = g_zeroPoint331c458;
        a_blend->blendMove = g_zeroPoint331c458;
        a_blend->startMove = g_zeroPoint331c458;
        a_blend->endMove = g_zeroPoint331c458;
        a_blend->startTurn = g_zeroPoint331c458;
        a_blend->endTurn = g_zeroPoint331c458;
        a_blend->startTime = 0.0f;
        a_blend->endTime = 0.0f;
        a_blend->unk28 = 0;
        a_blend->arrivalTime = 0.0f;
    }
}
