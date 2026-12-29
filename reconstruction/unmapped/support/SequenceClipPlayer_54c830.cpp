// Source exposure: mixed (community declarations; sibling names and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x54c830 SequenceClipPlayer_54c830::Function54c830
// CI hash: 0x54c830 ?Function54c830@SequenceClipPlayer_54c830@@QEAA_NPEAUContext_54c830@@PEAVClip_54c830@@MPEAX@Z
// Adapted bodies: SequenceManager_54c830::GetSequence from TESObjectREFR::Function1da490 in skyrim_shared/refs/TESObjectREFR_1da490.cpp
#include "SequenceClipPlayer_54c830.h"

namespace
{
    constexpr std::uint32_t kClipContext = 0x3F;
    constexpr std::uint32_t kLoop = 0;

    // The object that holds the animations of a character, or nothing.
    inline SequenceManager_54c830* GetManager(const Graph_54c830* a_graph)
    {
        if (a_graph) {
            const NiAVObject* const root = a_graph->GetRootbd02e0();
            if (root) {
                return static_cast<SequenceManager_54c830*>(root->GetController(&g_rtti331dd58));
            }
        }
        return nullptr;
    }
}

// Starts the animation a clip names on the character and moves it to a time; false when the character has no such animation.
bool SequenceClipPlayer_54c830::Function54c830(Context_54c830* a_context, Clip_54c830* a_clip, float a_time, void* a_arg4)
{
    const AutoMemContext                context(kClipContext);
    bool                                started = false;
    Graph_54c830* const                 graph = a_context->graph;
    const SequenceManager_54c830* const manager = GetManager(graph);
    Sequence_54c830* const              sequence = manager ? manager->GetSequence(BSFixedString_54c830(a_clip->name)) : nullptr;
    if (sequence) {
        sequence->Activate(0, true, 1.0F, 0.0F, nullptr, false);
        sequence->offset = -a_time;
        a_clip->sequence = sequence;
        a_clip->loops = sequence->cycleType == kLoop;
        graph->playsSequences = true;
        Function54cad0(graph, sequence, a_arg4);
        started = true;
    }
    return started;
}
