// Source exposure: mixed (pinned image listing, community declarations, CrashLogger names, sibling code and run-time type information through the merged Papyrus units).
// Code origin: interaction marker logic reconstructed from the listing. The movement checks and queueing follow the merged ObjectReference_a46420.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa46680 ObjectReference::MoveToInteractionLocation
// CI hash: 0xa46680 ?MoveToInteractionLocation@ObjectReference@@SA_NPEAVVM@@IPEAVTESObjectREFR@@PEAVMarkerReference@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_9_f4_mnipoint3.cpp:331 via the merged ObjectReference_a46420.cpp
// MoveTo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); basis for the movement checks and queueing via the merged ObjectReference_a46420.cpp
// Adapted bodies: MoveToInteractionLocation uses the checks and latent-call handling of that MoveTo.
#include "ObjectReference_a46680.h"

// Queue a move to the target's interaction marker and resume immediately if a move is impossible.
bool ObjectReference::MoveToInteractionLocation(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, MarkerReference* a_target)
{
    Actor* const actor = a_self->AsActor3E();
    const bool isPlayer = a_self == g_player31df300;
    if (a_self->CanBeMoved() && a_self->baseObject->formType != FormType::Explosion) {
        if (isPlayer && actor->IsDead(false)) {
            a_vm->TraceStack(kText1995730, a_stackId, Severity::kError);
        } else if (a_target) {
            if (NiAVObject* root = a_target->Get3D2()) {
                if (const InteractionMarker* marker = root->GetExtraDataByName(g_markerName332e3f8)) {
                    MarkerRotation rotation;
                    const NiPoint3 position = *a_target->GetRotationMatrix(rotation) * marker->offset;
                    const NiPoint3 angle(0.0F, 0.0F, marker->heading * 0.001F);
                    ObjectRefHandle handle;
                    ObjectRefHandle destinationHandle;
                    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::MoveToFunctor(
                        a_stackId, *a_self->CreateRefHandle(&handle), *a_target->CreateRefHandle(&destinationHandle),
                        position.x, position.y, position.z, angle, true, false, a_vm));
                    return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
                }
                WritePapyrusLog(a_target, kText19ab438, a_vm, a_stackId, Severity::kError);
            } else {
                WritePapyrusLog(a_target, kText19ab460, a_vm, a_stackId, Severity::kError);
            }
        } else {
            WritePapyrusLog(a_self, kText19aad30, a_vm, a_stackId, Severity::kError);
        }
    } else {
        WritePapyrusLog(a_self, kText1995720, a_vm, a_stackId, Severity::kError);
    }
    a_vm->ReturnFromLatent(a_stackId, BSScript::GetNoneVariable());
    return true;
}
