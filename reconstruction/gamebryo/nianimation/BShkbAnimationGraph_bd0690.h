// Source exposure: mixed (the pinned image listing; community declarations; BSTArray_3c39c0, hkMemoryRouter_c467a0, hkQsTransform, hkStringPtr_aa7850, hkVector4, hkbEventQueue_bd0690, BShkbAnimationGraph_bd2ff0, IAnimationStreamWrite, ProjectDBData_bd3040 and Obj17b0710 as labelled there, and through them sibling sources, CrashLogger PDB names and run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbBehaviorGraphData, data, variableInitialValues, variableValueSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this file reads
// hkbEventPayload, hkbStringEventPayload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member this file reads
// AnimationGraphSaveData, NodeRecord, StateRecord, FloatRecord, FlagRecord, ClipRecord, PointsRecord, MotionRecord, BlendedMotionRecord, SequenceRecord, SavedPoint, SavedTransform, SavedEvent: GUESS(low); what a save keeps of the nodes
// NonNullText, GetEmptyString, GetCharacters, StreamWriter, VariableWriter, GatherSaveData, WriteChangedVariables, FreeQueueItems, WriteName, WriteCount, WriteText, WriteUInt, WriteInt, WriteShort, WriteUShort, WriteFloat, WriteFlag, WriteTransform, WritePoint, WriteArray, HasVariables, GetName, CopyTo: GUESS(low)
// payload, name, value, stream, graph, text, capacity, state, writer, variables, queue, events, waiting, project, saved, event, transform, count08, count28, a_character, a_count, a_data, a_items, a_name, a_out, a_point, a_saveClipInfo, a_stream, a_text, a_value, a_values, a_variables, a_writer, abSaveClipInfo, arWriteTo, i, j: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1A, unk1C, unk20, unk22, unk24, unk26, unk27, unk28, unk38, unk3C, unk68, unk90, unk98, unk9C, unk9D, unk000, unk020, unk040, unk060, unk080, unk0A0, unk0C0, unk0E0, unk100, unk120, unk140, unk160, a_unk000, a_unk020, a_unk040, a_unk060, a_unk080, a_unk0A0, a_unk0C0, a_unk0E0, a_unk100, a_unk120, a_unk140, a_unk160: GUESS(low); numbered by offset
// BShkbAnimationGraph, hkbCharacter, eventQueue, behaviorGraph, characterInstance, projectDBData, BShkbHkxDB, ProjectDBData, eventNames, hkbVariableValueSet, variableIndices, IAnimationStreamWrite, WriteVector, Unk_0A, Unk_0B, Obj17b0710, g_unk326fb48, BSScrapArray, BSTArray, QSize, Add, _data, _capacity, hkReferencedObject, Dequeue, Functionafdba0, IsEmpty, hkQueue, hkbEvent, hkbEventQueue, id, Text, hkStringPtr, BSTScatterTable, BSFixedString, GetThreadHeapc467a0, BlockFree, hkQsTransform, hkVector4: from gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h, gamebryo/nianimation/ProjectDBData_bd3040.h, gamebryo/nianimation/IAnimationStreamWrite.h, unmapped/support/Obj17b0710.h, bscore/BSTArray_3c39c0.h, bshavok/hkbEventQueue_bd0690.h, bshavok/hkStringPtr_aa7850.h, bscore/BSTHashMap_3dad50.h, bscore/BSFixedString_95fb80.h, bshavok/hkMemoryRouter_c467a0.h, bshavok/hkMemoryAllocator_aaa830.h, bshavok/hkQsTransform.h, bshavok/hkVector4.h, bshavok/hkReferencedObject.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray_3c39c0.h"
#include "bshavok/hkMemoryRouter_c467a0.h"
#include "bshavok/hkQsTransform.h"
#include "bshavok/hkStringPtr_aa7850.h"
#include "bshavok/hkVector4.h"
#include "bshavok/hkbEventQueue_bd0690.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h"
#include "gamebryo/nianimation/IAnimationStreamWrite.h"
#include "gamebryo/nianimation/ProjectDBData_bd3040.h"
#include "unmapped/support/Obj17b0710.h"

const BSFixedString& GetEmptyString();  // callee at 0x17eed0

// A string that is never null: a missing text becomes the empty string.
// RULE-EXCEPTION: R1, main's class that does the same is built on another declaration of BSFixedString and cannot be included here.
class NonNullText : public BSFixedString
{
public:
    // Starts as the empty string.
    NonNullText() : BSFixedString(GetEmptyString()) {}

    // A text that is missing becomes the empty string.
    NonNullText(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            BSFixedString::operator=(GetEmptyString());
        }
    }

    NonNullText& operator=(const BSFixedString& a_text)
    {
        BSFixedString::operator=(a_text);
        return *this;
    }
};

// The characters of a pooled string.
inline const char* GetCharacters(const BSFixedString& a_text) { return a_text.value; }

// Four floats without the alignment of a vector.
struct SavedPoint
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(SavedPoint) == 0x10, "SavedPoint size");

// A transform without the alignment of its vectors.
struct SavedTransform
{
    // Fills a transform with the same three vectors.
    void CopyTo(hkQsTransform& a_out) const { memcpy_s(&a_out, sizeof(a_out), this, sizeof(*this)); }

    SavedPoint unk00;  // 00
    SavedPoint unk10;  // 10
    SavedPoint unk20;  // 20
};
static_assert(sizeof(SavedTransform) == 0x30, "SavedTransform size");

// What a save keeps of a node begins with the node's name.
struct NodeRecord
{
    // The name of the node.
    const BSFixedString& GetName() const { return name; }

    BSFixedString name;  // 00
};

struct StateRecord : NodeRecord
{
    BSFixedString unk08;  // 08
    std::int32_t  unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(StateRecord) == 0x20, "StateRecord size");

struct FloatRecord : NodeRecord
{
    float value;  // 08
};
static_assert(sizeof(FloatRecord) == 0x10, "FloatRecord size");

struct FlagRecord : NodeRecord
{
    bool value;  // 08
};
static_assert(sizeof(FlagRecord) == 0x10, "FlagRecord size");

struct ClipRecord : NodeRecord
{
    BSFixedString unk08;  // 08
    BSFixedString unk10;  // 10
    std::int32_t  unk18;  // 18
    float         unk1C;  // 1C
    std::int16_t  unk20;  // 20
    std::uint16_t unk22;  // 22
    std::int16_t  unk24;  // 24
    bool          unk26;  // 26
    bool          unk27;  // 27
};
static_assert(sizeof(ClipRecord) == 0x28, "ClipRecord size");

struct PointsRecord : NodeRecord
{
    BSScrapArray<SavedPoint> unk08;  // 08
    BSScrapArray<SavedPoint> unk28;  // 28
};
static_assert(sizeof(PointsRecord) == 0x48, "PointsRecord size");

struct MotionRecord : NodeRecord
{
    SavedTransform unk08;  // 08
    float          unk38;  // 38
    float          unk3C;  // 3C
};
static_assert(sizeof(MotionRecord) == 0x40, "MotionRecord size");

struct BlendedMotionRecord : NodeRecord
{
    SavedTransform unk08;  // 08
    SavedTransform unk38;  // 38
    SavedTransform unk68;  // 68
    float          unk98;  // 98
    bool           unk9C;  // 9C
    bool           unk9D;  // 9D
};
static_assert(sizeof(BlendedMotionRecord) == 0xA0, "BlendedMotionRecord size");

struct SequenceRecord : NodeRecord
{
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
    float        unk10;  // 10
    float        unk14;  // 14
    std::int16_t unk18;  // 18
    bool         unk1A;  // 1A
};
static_assert(sizeof(SequenceRecord) == 0x20, "SequenceRecord size");

// An event that waits in the queue: its name and the text that goes with it.
struct SavedEvent
{
    NonNullText name;     // 00
    NonNullText payload;  // 08
};

// The destructors of the arrays; the image has a body of each and calls it.
// noinline: own body at 0xbd7ae0; the image calls it out of line
template <> BSScrapArray<StateRecord>::~BSScrapArray();
// noinline: own body at 0xbd7950; the image calls it out of line
template <> BSScrapArray<FloatRecord>::~BSScrapArray();
// noinline: own body at 0xbd7c70; the image calls it out of line
template <> BSScrapArray<FlagRecord>::~BSScrapArray();
// noinline: own body at 0xbd7d50; the image calls it out of line
template <> BSScrapArray<ClipRecord>::~BSScrapArray();
// noinline: own body at 0xbd79d0; the image calls it out of line
template <> BSScrapArray<PointsRecord>::~BSScrapArray();
// noinline: own body at 0xbd7bf0; the image calls it out of line
template <> BSScrapArray<MotionRecord>::~BSScrapArray();
// noinline: own body at 0xbd7b70; the image calls it out of line
template <> BSScrapArray<BlendedMotionRecord>::~BSScrapArray();
// noinline: own body at 0xbd7a60; the image calls it out of line
template <> BSScrapArray<SequenceRecord>::~BSScrapArray();

// What a saved game holds of a behavior graph: one array per kind of node value.
class AnimationGraphSaveData
{
public:
    // The arguments are the numbers of elements the arrays start with, in the order of the members.
    AnimationGraphSaveData(std::uint32_t a_unk000 = 32, std::uint32_t a_unk020 = 16, std::uint32_t a_unk040 = 4, std::uint32_t a_unk060 = 8,
        std::uint32_t a_unk080 = 32, std::uint32_t a_unk0A0 = 8, std::uint32_t a_unk0C0 = 8, std::uint32_t a_unk0E0 = 8, std::uint32_t a_unk100 = 8,
        std::uint32_t a_unk120 = 8, std::uint32_t a_unk140 = 2, std::uint32_t a_unk160 = 2);  // callee at 0xbd74b0

    BSScrapArray<StateRecord>         unk000;  // 000
    BSScrapArray<FloatRecord>         unk020;  // 020
    BSScrapArray<FloatRecord>         unk040;  // 040
    BSScrapArray<FlagRecord>          unk060;  // 060
    BSScrapArray<ClipRecord>          unk080;  // 080
    BSScrapArray<FloatRecord>         unk0A0;  // 0A0
    BSScrapArray<FloatRecord>         unk0C0;  // 0C0
    BSScrapArray<PointsRecord>        unk0E0;  // 0E0
    BSScrapArray<FlagRecord>          unk100;  // 100
    BSScrapArray<MotionRecord>        unk120;  // 120
    BSScrapArray<BlendedMotionRecord> unk140;  // 140
    BSScrapArray<SequenceRecord>      unk160;  // 160
};
static_assert(sizeof(AnimationGraphSaveData) == 0x180, "AnimationGraphSaveData size");

// Collects the values of a character's graph; the flag asks for the clips too.
void GatherSaveData(const hkbCharacter& a_character, bool a_saveClipInfo, AnimationGraphSaveData& a_data);  // callee at 0xc3d8c0

// The data that comes with an event.
// RULE-EXCEPTION: R1, the other declarations of these two build the string payload straight on hkReferencedObject, and an event's payload cannot be cast to it.
class hkbEventPayload : public hkReferencedObject
{};

class hkbStringEventPayload : public hkbEventPayload
{
public:
    hkStringPtr data;  // 10
};
static_assert(offsetof(hkbStringEventPayload, data) == 0x10, "hkbStringEventPayload::data offset");

// RULE-EXCEPTION: R1, the header of the whole class defines hkbVariableValueSet again and cannot be included here.
class hkbBehaviorGraphData
{
public:
    std::uint64_t        unk00[14];              // 00
    hkbVariableValueSet* variableInitialValues;  // 70
};
static_assert(offsetof(hkbBehaviorGraphData, variableInitialValues) == 0x70, "hkbBehaviorGraphData::variableInitialValues offset");

// RULE-EXCEPTION: R1, the other declarations of hkbBehaviorGraph stand in headers that define hkbCharacter or hkbVariableValueSet again and cannot be included here.
class hkbBehaviorGraph
{
public:
    // Whether the graph has variables, with the values they started from and those they have now.
    bool HasVariables() const { return data && data->variableInitialValues && variableValueSet; }

    std::uint64_t         unk00[17];         // 00
    hkbBehaviorGraphData* data;              // 88
    std::uint64_t         unk90[9];          // 90
    hkbVariableValueSet*  variableValueSet;  // D8
};
static_assert(offsetof(hkbBehaviorGraph, data) == 0x88, "hkbBehaviorGraph::data offset");
static_assert(offsetof(hkbBehaviorGraph, variableValueSet) == 0xD8, "hkbBehaviorGraph::variableValueSet offset");

// Where the variables come from and where they go.
struct VariableWriter
{
    const hkbBehaviorGraph* graph;   // 00
    IAnimationStreamWrite*  stream;  // 08
};

// Writes the name and the value of every variable that differs from the value it started with.
void WriteChangedVariables(const BSTScatterTable<BSFixedString, std::int32_t>& a_variables, VariableWriter& a_writer);  // callee at 0xbd5300

// Gives the storage back to the heap of the calling thread.
template <class T>
inline void FreeQueueItems(T* a_items, std::int32_t a_count)
{
    GetThreadHeapc467a0().BlockFree(a_items, a_count * sizeof(T));
}

// Gives the storage back, when there is any.
template <class T>
inline hkQueue<T>::~hkQueue()
{
    const std::int32_t capacity = _capacity;
    if (capacity) {
        FreeQueueItems(_data, capacity);
    }
}

// Writes the parts of the save data to one stream.
class StreamWriter
{
public:
    explicit StreamWriter(IAnimationStreamWrite& a_stream) : stream(a_stream) {}

    // A pooled string, as text.
    void WriteName(const BSFixedString& a_name)
    {
        const char* const text = GetCharacters(a_name);
        stream.Unk_0B(text);
    }

    // The number of records that follow.
    void WriteCount(std::uint32_t a_count) { stream.Unk_0A(a_count); }

    // Characters as they are.
    void WriteText(const char* const& a_text) { stream.Unk_0B(a_text); }
    // One real number.
    void WriteFloat(const float& a_value) { stream.WriteFloat(a_value); }
    // One flag.
    void WriteFlag(const bool& a_value) { stream.WriteFlag(a_value); }
    // A signed 16-bit number.
    void WriteShort(const std::int16_t& a_value) { stream.WriteShort(a_value); }
    // An unsigned 16-bit number.
    void WriteUShort(const std::uint16_t& a_value) { stream.WriteUShort(a_value); }
    // A signed 32-bit number.
    void WriteInt(const std::int32_t& a_value) { stream.WriteInt(a_value); }
    // An unsigned 32-bit number.
    void WriteUInt(const std::uint32_t& a_value) { stream.Unk_0A(a_value); }
    // A transform.
    void WriteTransform(const hkQsTransform& a_value) { stream.WriteTransform(a_value); }

    // Four floats, as a vector.
    void WritePoint(const SavedPoint& a_point)
    {
        hkVector4 value;
        memcpy_s(&value, sizeof(value), &a_point, sizeof(a_point));
        stream.WriteVector(value);
    }

    // The number of records, then the records.
    void WriteArray(const BSScrapArray<FloatRecord>& a_values)
    {
        WriteCount(a_values.QSize());
        for (std::uint32_t i = 0; i < a_values.QSize(); ++i) {
            WriteName(a_values[i].GetName());
            WriteFloat(a_values[i].value);
        }
    }

    // The number of flags, then the flags.
    void WriteArray(const BSScrapArray<FlagRecord>& a_values)
    {
        WriteCount(a_values.QSize());
        for (std::uint32_t i = 0; i < a_values.QSize(); ++i) {
            WriteName(a_values[i].GetName());
            WriteFlag(a_values[i].value);
        }
    }

    IAnimationStreamWrite& stream;
};
