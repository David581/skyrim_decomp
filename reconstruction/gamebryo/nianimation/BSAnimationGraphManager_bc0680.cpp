// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included headers and of the merged units named in the header).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc0680 BSAnimationGraphManager::Update
// Adapted bodies: none
#include "BSAnimationGraphManager_bc0680.h"

// Polls every bound channel and tells it whether it is absent from the bumped ones.
inline void BSAnimationGraphManager::UpdateChannels()
{
    for (auto channel = boundChannels.begin(), last = boundChannels.end(); channel != last; ++channel) {
        const std::int32_t bumped = bumpedChannels.Find((*channel)->channelName, 0, ChannelNameMatch());
        (*channel)->PollChannelUpdateImpl(bumped == -1);
    }
}

// Hands the bound channels to every graph.
inline void BSAnimationGraphManager::Functionbc1a80()
{
    for (auto graph = graphs.begin(), last = graphs.end(); graph != last; ++graph) {
        (*graph)->sub_140AEFD90(boundChannels);
    }
}

// Hands the flag to every graph.
inline void BSAnimationGraphManager::Functionbc0a40(const bool& a_flag)
{
    for (auto graph = graphs.begin(), last = graphs.end(); graph != last; ++graph) {
        (*graph)->Functionbcf480(a_flag);
    }
}

// Runs one step of every graph and passes the events the active graph raised to each graph that has listeners. Then queues the
// manager for later work, or, when no queue is running, hands every graph the flag of the step.
void BSAnimationGraphManager::Update(const BSAnimationUpdateData& a_data)
{
    // NOTE: original quirk (R36): this pointer is made and released but never set or read. BSAnimationGraphManager::Generate of
    // the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1416081f0.cpp:179) has the same two locals and
    // uses it. The merged skyrim_shared/actors/Actor_6b1ab0.cpp has the same leftover.
    BSTSmartPointer<BShkbAnimationGraph> spGraph;
    BSScrapArray<BSAnimationGraphQueuedEvent> events(32);
    {
        BSSpinLockGuard guard(updateLock);
        UpdateChannels();
        Functionbc1a80();
        if (a_data.updateFunctor) {
            a_data.updateFunctor->Slot01();
        }

        auto       graph = graphs.begin();
        const auto last = graphs.end();
        for (std::uint32_t index = 0; graph != last; ++graph, ++index) {
            (*graph)->Functionbcedb0(a_data, index == activeGraph ? &events : nullptr);
        }
    }

    for (auto graph = graphs.begin(), last = graphs.end(); graph != last; ++graph) {
        if ((*graph)->BSTEventSource<BSAnimationGraphEvent>::sinks.QSize() > 0) {
            (*graph)->Functionbcf360(events);
        }
    }

    if (g_graphQueue3267470 && g_graphQueue3267470->active) {
        g_graphQueue3267470->Submit(BSTSmartPointer<BSAnimationGraphManager>(this));
    } else {
        const bool      flag = a_data.unk2D;
        BSSpinLockGuard guard(updateLock);
        Functionbc0a40(flag);
    }
}
