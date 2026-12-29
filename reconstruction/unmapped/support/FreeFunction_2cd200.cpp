// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources and symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loop body follows TESObjectCELL::Function2baf50 (reconstruction/unmapped/support/TESObjectCELL_2baf50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cd200 UpdateAnimationJob
// CI hash: 0x2cd200 ?UpdateAnimationJob@@YAXPEAX@Z
// Adapted bodies: UpdateAnimationJob, whose loop body follows TESObjectCELL::Function2baf50 (reconstruction/unmapped/support/TESObjectCELL_2baf50.cpp, MIT).
#include "FreeFunction_2cd200.h"

// Goes over the references of one job and handles those that are still fading; actors and trees are left alone.
void UpdateAnimationJob(void* a_argument)
{
    const std::uint32_t        jobIndex = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_argument));
    const AnimationJob2cd200& job = g_array31df150[jobIndex];
    for (std::uint32_t i = job.first; i < job.last; ++i) {
        const ObjectRefHandle* const handles = job.cellData->handles.data;
        const ReferencePtr2baf50     reference(handles[i]);
        if (reference && !IsActor2baf50(reference.get()) &&
            reference->data.objectReference->formType != kTreeFormType) {
            const BSFadeNode* const node = static_cast<const BSFadeNode*>(reference->Get3D2());
            if (node && node->IsFadeInProgress()) {
                Function2fdba0(reference.get());
            }
        }
    }
}
