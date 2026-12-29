// Source exposure: mixed (community declarations; CrashLogger PDB names; the sibling decompilation through the merged unit named below; the pinned image listing).
// Code origin: adapted from the merged skyrim/papyrus/ObjectReference_a479f0.cpp, without the wait; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PlaySyncedAnimationSS, from PlaySyncedAnimationAndWaitSS of that merged unit (0xa479f0), itself from the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14140c1b0.cpp:119 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140084700.cpp:394 resembles AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa478c0 papyrus::ObjectReference::PlaySyncedAnimationSS
// CI hash: 0xa478c0 ?PlaySyncedAnimationSS@ObjectReference@papyrus@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@AEBVBSFixedStringCI@@12@Z
// self, animation, otherAnimation, result, playing, otherPlaying: GUESS(low)
#include "ObjectReference_a478c0.h"

// Native: starts an animation on each of two objects; tells whether at least one of them started.
bool papyrus::ObjectReference::PlaySyncedAnimationSS(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, const BSFixedStringCI& a_animation, TESObjectREFR* a_other, const BSFixedStringCI& a_otherAnimation)
{
    TESObjectREFR* const  self = a_self;
    const BSFixedStringCI animation(a_animation);
    const BSFixedStringCI otherAnimation(a_otherAnimation);
    bool                  result = false;
    if (a_other) {
        if (!AsActor(self)) {
            if (!AsActor(a_other)) {
                const bool playing = self->NotifyAnimationGraph(animation);
                const bool otherPlaying = a_other->NotifyAnimationGraph(otherAnimation);
                result = otherPlaying || playing;
            } else {
                WritePapyrusLog(a_other, kText_19ab740, a_vm, a_stackId, BSScript::Severity::kError);
            }
        } else {
            WritePapyrusLog(self, kText_19ab780, a_vm, a_stackId, BSScript::Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText_19ab7c8, a_stackId, BSScript::Severity::kError);
    }
    return result;
}
