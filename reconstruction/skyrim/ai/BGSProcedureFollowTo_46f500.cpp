// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x46f500 BGSProcedureFollowTo::Process
// CI hash: 0x46f500 ?Process@BGSProcedureFollowTo@@QEBAXAEAUBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureFollowTo::Process, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp (CC0-1.0)
#include "BGSProcedureFollowTo_46f500.h"

// Reads the widths of the two follow zones into the running state, the smaller one first, and goes on
// following the target; a state that has no live target yet is set up first.
void BGSProcedureFollowTo::Process(BGSProcessContext& a_context) const
{
    BGSProcedureFollowExecState& state = static_cast<BGSProcedureFollowExecState&>(*a_context.execState);
    const bool protect = GetBoolParam(a_context, kProtectParam);
    state.slowdownZoneWidth = GetFloatParam(a_context, kSlowdownZoneWidthParam, g_followSlowdownZoneWidth20a0d48);
    state.matchSpeedZoneWidth = GetFloatParam(a_context, kMatchSpeedZoneWidthParam, g_followMatchSpeedZoneWidth20a0d90);
    if (state.matchSpeedZoneWidth < state.slowdownZoneWidth) {
        const float width = state.slowdownZoneWidth;
        state.slowdownZoneWidth = state.matchSpeedZoneWidth;
        state.matchSpeedZoneWidth = width;
    }

    BSPointerHandleSmartPointer<RefrManager17ebe0> target(state.target);
    if (target) {
        state.Process(a_context, protect);
    } else {
        InitExecState(a_context);
        RefrManager17ebe0::GetSmartPointer(state.target, target);
        if (target) {
            state.Process(a_context, protect);
        }
    }
}
