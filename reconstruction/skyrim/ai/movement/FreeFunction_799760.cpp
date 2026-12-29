// Source exposure: mixed (the pinned image listing; the F4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x799760 Function799760
// Adapted bodies: LoadAgent::operator(), Function799760 (ForEachAgentInPathingStream there).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c080.cpp:193 (LoadAgent::operator(); CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c080.cpp:231 (ForEachAgentInPathingStream; CC0-1.0)
#include "FreeFunction_799760.h"

// Finds or creates the agent of the stored kind and lets it load itself; stops when there is no such agent.
inline BSContainer::ForEachResult LoadAgent::operator()(BSPathingStreamRead& a_stream)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    BSFixedString agentType;
    if (a_stream.GetDynamicDataVersionNumber() >= kSaveTypeVersion) {
        std::uint8_t saveType;
        a_stream.ReadUInt8(saveType);
        MovementAgent::GetTypeFromSaveType(saveType, agentType);
    } else {
        a_stream.ReadString(agentType);
    }

    AgentPointer_1215690 agent = { nullptr };
    if (!pController->FindAgentByType(agentType, agent)) {
        MovementAgent* created = nullptr;
        const IBSTCreator<MovementAgent>* const creator =
            FindCreator(GetFactoryManager<MovementAgentFactoryManager>().factories.table, agentType);
        if (creator) {
            created = creator->Create();
        }
        AssignCounted(agent, static_cast<IMovementAgent_1215690*>(created));
    }

    if (agent.pObject) {
        static_cast<MovementAgent*>(agent.pObject)->LoadGame(a_stream);
    } else {
        result = BSContainer::ForEachResult::kStop;
    }
    return result;
}

// Loads the stored agents one after the other until one of them cannot be loaded.
void Function799760(LoadAgent& a_load, BSPathingStreamRead& a_stream)
{
    std::uint32_t count = 0;
    a_stream.ReadUInt32(count);
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (result != BSContainer::ForEachResult::kContinue) {
            break;
        }
        result = a_load(a_stream);
    }
}
