// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, sibling sources, CrashLogger PDB names and run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd0690 BShkbAnimationGraph::Functionbd0690
// CI hash: 0xbd0690 ?Functionbd0690@BShkbAnimationGraph@@QEBA_NAEAVIAnimationStreamWrite@@_N@Z
#include "BShkbAnimationGraph_bd0690.h"

// Writes what a saved game keeps of the graph: the values of its nodes, the variables that changed and the events that wait. Always returns true.
bool BShkbAnimationGraph::Functionbd0690(IAnimationStreamWrite& arWriteTo, bool abSaveClipInfo) const
{
    StreamWriter           writer(arWriteTo);
    AnimationGraphSaveData state;
    GatherSaveData(characterInstance, abSaveClipInfo, state);

    writer.WriteCount(state.unk000.QSize());
    for (std::uint32_t i = 0; i < state.unk000.QSize(); ++i) {
        writer.WriteName(state.unk000[i].GetName());
        writer.WriteInt(state.unk000[i].unk10);
        writer.WriteName(state.unk000[i].unk08);
        writer.WriteUInt(state.unk000[i].unk14);
        writer.WriteUInt(state.unk000[i].unk18);
    }

    writer.WriteArray(state.unk020);
    writer.WriteArray(state.unk040);

    const hkbBehaviorGraph* const graph = behaviorGraph;
    if (graph && graph->HasVariables()) {
        VariableWriter variables = { graph, &arWriteTo };
        // NOTE: original does not test projectDBData here, although it does so for the events below.
        WriteChangedVariables(projectDBData->variableIndices, variables);
    }
    // This text follows the last variable.
    writer.WriteName(Obj17b0710::g_unk326fb48);

    writer.WriteArray(state.unk060);

    writer.WriteCount(state.unk080.QSize());
    for (std::uint32_t i = 0; i < state.unk080.QSize(); ++i) {
        writer.WriteName(state.unk080[i].GetName());
        writer.WriteName(state.unk080[i].unk08);
        writer.WriteName(state.unk080[i].unk10);
        writer.WriteFloat(state.unk080[i].unk1C);
        writer.WriteInt(state.unk080[i].unk18);
        writer.WriteShort(state.unk080[i].unk20);
        writer.WriteShort(state.unk080[i].unk24);
        writer.WriteUShort(state.unk080[i].unk22);
        writer.WriteFlag(state.unk080[i].unk26);
        writer.WriteFlag(state.unk080[i].unk27);
    }

    writer.WriteArray(state.unk0A0);
    writer.WriteArray(state.unk0C0);

    writer.WriteCount(state.unk0E0.QSize());
    for (std::uint32_t i = 0; i < state.unk0E0.QSize(); ++i) {
        const char* const name = GetCharacters(state.unk0E0[i].name);
        writer.WriteText(name);
        const std::uint32_t count08 = state.unk0E0[i].unk08.QSize();
        writer.WriteUInt(count08);
        const std::uint32_t count28 = state.unk0E0[i].unk28.QSize();
        writer.WriteUInt(count28);
        for (std::uint32_t j = 0; j < state.unk0E0[i].unk08.QSize(); ++j) {
            writer.WritePoint(state.unk0E0[i].unk08[j]);
        }
        for (std::uint32_t j = 0; j < state.unk0E0[i].unk28.QSize(); ++j) {
            writer.WritePoint(state.unk0E0[i].unk28[j]);
        }
    }

    writer.WriteArray(state.unk100);

    writer.WriteCount(state.unk120.QSize());
    for (std::uint32_t i = 0; i < state.unk120.QSize(); ++i) {
        hkQsTransform transform;
        writer.WriteName(state.unk120[i].GetName());
        state.unk120[i].unk08.CopyTo(transform);
        writer.WriteTransform(transform);
        writer.WriteFloat(state.unk120[i].unk38);
        writer.WriteFloat(state.unk120[i].unk3C);
    }

    writer.WriteCount(state.unk140.QSize());
    for (std::uint32_t i = 0; i < state.unk140.QSize(); ++i) {
        hkQsTransform transform;
        writer.WriteName(state.unk140[i].GetName());
        state.unk140[i].unk08.CopyTo(transform);
        writer.WriteTransform(transform);
        state.unk140[i].unk38.CopyTo(transform);
        writer.WriteTransform(transform);
        state.unk140[i].unk68.CopyTo(transform);
        writer.WriteTransform(transform);
        writer.WriteFloat(state.unk140[i].unk98);
        writer.WriteFlag(state.unk140[i].unk9C);
        writer.WriteFlag(state.unk140[i].unk9D);
    }

    const hkbEventQueue* const queue = characterInstance.eventQueue;
    BSScrapArray<SavedEvent>   events(16);
    if (queue && !queue->IsEmpty() && projectDBData) {
        // The events are taken out of a copy; the queue itself keeps them.
        hkbEventQueue waiting;
        waiting.Functionafdba0(*queue);
        BShkbHkxDB::ProjectDBData* const project = projectDBData;
        SavedEvent                       saved;
        while (!waiting.IsEmpty()) {
            hkbEvent event;
            waiting.Dequeue(event);
            // NOTE: original leaves out the event with the number 0 as well.
            if (event.id > 0 && static_cast<std::uint32_t>(event.id) < project->eventNames.QSize()) {
                saved.name = project->eventNames[event.id];
                // NOTE: original takes the data of every event for a text without asking for its kind.
                // literal: OBSERVED; empty string
                saved.payload = NonNullText((event.payload ? static_cast<const hkbStringEventPayload*>(event.payload)->data : hkStringPtr("")).Text());
                events.Add(saved);
            }
        }
    }

    writer.WriteCount(events.QSize());
    for (std::uint32_t i = 0; i < events.QSize(); ++i) {
        writer.WriteName(events[i].name);
        writer.WriteName(events[i].payload);
    }

    writer.WriteCount(state.unk160.QSize());
    for (std::uint32_t i = 0; i < state.unk160.QSize(); ++i) {
        writer.WriteName(state.unk160[i].GetName());
        writer.WriteShort(state.unk160[i].unk18);
        writer.WriteInt(state.unk160[i].unk0C);
        writer.WriteInt(state.unk160[i].unk08);
        writer.WriteFloat(state.unk160[i].unk14);
        writer.WriteFlag(state.unk160[i].unk1A);
        writer.WriteFloat(state.unk160[i].unk10);
    }
    return true;
}
