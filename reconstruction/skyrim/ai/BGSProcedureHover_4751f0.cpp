// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); Fallout 4 PDB names, the CrashLogger PDB and other names in merged units of this repository; run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layouts, offsets and calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:709 BGSProcedureHover::ProcessLow (CC0-1.0)
// Adapted bodies: BGSProcedureHover::ProcessLow, from the cited sibling body (CC0-1.0)
// 0x4751f0 BGSProcedureHover::ProcessLow
// kHeightParam, GetDistance, a_point, a_other: GUESS(low)
// kPathingContext: GUESS(low); as in the merged skyrim/ai/movement/ActorMover_790ef0.cpp
// actor, state, location, position, atGoal, needsRequest, controller, query, currentRequest, request, x, y, z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// memoryContext: GUESS(low)
#include "BGSProcedureHover_4751f0.h"

#include <cmath>

namespace
{
// The parameter that tells how high above the place to hover.
constexpr std::uint32_t kHeightParam = 1;
// The memory context that path requests are made under.
constexpr std::uint32_t kPathingContext = 0x4E;

// How far apart two points are.
inline float GetDistance(const NiPoint3& a_point, const NiPoint3& a_other)
{
    const float z = a_point.z - a_other.z;
    const float y = a_point.y - a_other.y;
    const float x = a_point.x - a_other.x;
    return std::sqrt(x * x + y * y + z * z);
}
}

// Has the actor hover above its package's place. The step is done once the actor hovers close enough to it. Until then the actor
// follows a path request; a new one is made unless the actor still follows the last one and that one has not failed.
void BGSProcedureHover::ProcessLow(BGSProcessContext& a_context) const
{
    Actor* const                actor = a_context.rParams.pActor;
    BGSProcedureHoverExecState& state = static_cast<BGSProcedureHoverExecState&>(a_context.rExecState);
    if (!actor->currentProcess) {
        return;
    }
    InitExecState(a_context);
    if (!CanFly(actor)) {
        return;
    }

    const IAIWorldLocation* const location = state.pTargetLocation;
    NiPoint3                      position = location->GetLocation();
    position.z += GetFloatParam(a_context, kHeightParam);
    const bool atGoal = actor->GetFlyState() == FLY_STATE::kHovering && GetDistance(actor->data.location, position) <= location->GetRadius();

    bool needsRequest = true;
    if (state.spPathRequest.ptr) {
        BSTSmartPointer<MovementControllerNPC> controller = QMovementControllerNPC(actor);
        if (controller) {
            const IMovementQueryPathingState* const query =
                static_cast<const IMovementQueryPathingState*>(controller->FindRegistrant(IMovementQueryPathingState::TypeString));
            if (query) {
                BSTSmartPointer<BSPathingRequest> currentRequest;
                query->GetCurrentRequest(currentRequest);
                if (currentRequest && state.spPathRequest.ptr == currentRequest.get()) {
                    if (query->IsRequestComplete(currentRequest) == IMovementQueryPathingState::kYes) {
                        needsRequest = false;
                        if (atGoal) {
                            a_context.SetNodeSucceeded();
                        }
                    } else {
                        needsRequest = query->IsRequestFailed(currentRequest) == IMovementQueryPathingState::kYes;
                    }
                }
            }
        }
    }
    if (!needsRequest) {
        return;
    }
    if (atGoal) {
        a_context.SetNodeSucceeded();
        return;
    }

    AutoMemContext memoryContext(kPathingContext);
    actor->SetFlyState(FLY_STATE::kCruising);
    BSTSmartPointer<PathingRequestFlyHover> request(new PathingRequestFlyHover);
    BuildRequest(actor, request, position, location->GetCell(), location->GetWorldSpace(), location->GetRadius(), nullptr);
    request->actorHandle = actor->CreateRefHandle();
    request->goal.SetFaceTarget(BSPathingFaceTarget(location->GetAngleZ()));
    if (SetPathfindingGoal(actor, request)) {
        state.spPathRequest.Function467bc0(request.get());
    }
}
