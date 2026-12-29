// Source exposure: mixed (the pinned image listing and the run-time type information of the image; the Fallout 4 sibling for a name and a resemblance; through skyrim/ai/BGSProcedureBase.h, skyrim/ai/BGSProcedureSandboxExecState.h and skyrim/interface/UI_62cd70.h, what their exposure lines name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47da90 BGSProcedureSandbox::InitActorLocation
// CI hash: 0x47da90 ?InitActorLocation@BGSProcedureSandbox@@UEAAXAEAVBGSProcessContext@@AEAVBGSVisitProceduresInitActorLocation@@@Z
// Adapted bodies: none
#include "BGSProcedureSandbox_47da90.h"

using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Gives the visitor the reference or the place the actor starts from; fails the node when there is no valid place.
void BGSProcedureSandbox::InitActorLocation(BGSProcessContext& a_context, BGSVisitProceduresInitActorLocation& a_visitor)
{
    auto& state = static_cast<BGSProcedureSandboxExecState&>(a_context.rExecState);
    if ((a_context.GetActor()->actorState1 & 0x3C000) != 0) {
        return;
    }
    if (!state.pLocation || !state.pLocation->IsValid()) {
        InitExecState(a_context);
        if (!state.pLocation || !state.pLocation->IsValid()) {
            a_context.SetNodeFailed();
            return;
        }
    }
    RefrPointer17ebe0 target(state.hCurrentTargetObject);
    if (g_ui219e5c0->numPausesGame > 0 && (state.bShouldPickNewProcedure || !target)) {
        state.PickProcedure(a_context, a_context.GetActor(), true);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(state.hCurrentTargetObject, target);
    }
    if (target && target->baseObject->formType == 0x2F) {
        const std::uint32_t handle = state.hCurrentTargetObject.handle;
        a_visitor.Function496510(handle);
    } else {
        a_visitor.Function4964b0(state.pLocation);
        a_visitor.unk1C = 1;
        a_visitor.unk1D = state.unkAF;
    }
}
