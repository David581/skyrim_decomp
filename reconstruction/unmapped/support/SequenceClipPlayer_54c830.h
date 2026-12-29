// Source exposure: mixed (community declarations; sibling names and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString_54c830, Sequence_54c830, Sequence_54c830::Activate, cycleType, offset, SequenceManager_54c830: STANDIN GUESS(low); partial views of BSFixedString, NiControllerSequence and NiControllerManager in CommonLibSSE-NG
// BSFixedStringCS_54c830: STANDIN GUESS(low); after the merged unit named under Adapted bodies in the .cpp
// AutoMemContext, NiAVObject, NiTimeController, NiRTTI: from the included headers, labelled there
// SequenceClipPlayer_54c830, Function54c830, Function54cad0, ComputeHashce25f0, SequenceEntry_54c830, GetSequence, capacity, sentinel, entries, Graph_54c830, GetRootbd02e0, playsSequences, Context_54c830, graph, Clip_54c830, sequence, name, loops, g_rtti331dd58, GetManager, kClipContext, kLoop, key, value, next, data, unkNN, a_interpolator, a_maxOffset, a_weight, a_easeIn, a_partner, a_transition, a_hash, a_key, a_text, a_other, a_name, a_context, a_clip, a_time, a_arg4, a_graph, a_sequence, a_arg3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiAVObject_eeb7a0.h"

// A pooled string; equal texts have the same address.
class BSFixedString_54c830
{
public:
    BSFixedString_54c830(const char* a_text);                   // callee at 0xeb0f90
    BSFixedString_54c830(const BSFixedString_54c830& a_other);  // callee at 0xeb1040
    ~BSFixedString_54c830();                                    // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString_54c830) == 0x8, "BSFixedString_54c830 size");

// The string as the key of a table. It is a type of its own: when an exception ends the search, the key is destroyed by another
// function than the name, as in the merged unit named under Adapted bodies.
class BSFixedStringCS_54c830 : public BSFixedString_54c830
{
public:
    BSFixedStringCS_54c830(const BSFixedString_54c830& a_other) : BSFixedString_54c830(a_other) {}
};

void ComputeHashce25f0(std::uint32_t& a_hash, const void* a_key);  // callee at 0xce25f0

// An animation made of keyed controllers. The merged NiControllerSequence hides the member at 0x40.
class Sequence_54c830
{
public:
    // Starts the animation.
    bool Activate(std::uint8_t a_interpolator, bool a_maxOffset, float a_weight, float a_easeIn, Sequence_54c830* a_partner, bool a_transition);  // callee at 0xf57d50

    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t cycleType;    // 40
    std::uint8_t  unk44[0x28];  // 44
    float         offset;       // 6C
};
static_assert(offsetof(Sequence_54c830, cycleType) == 0x40, "Sequence_54c830 cycleType offset");
static_assert(offsetof(Sequence_54c830, offset) == 0x6C, "Sequence_54c830 offset offset");

struct SequenceEntry_54c830
{
    const char*           key;    // 00
    Sequence_54c830*      value;  // 08
    SequenceEntry_54c830* next;   // 10
};
static_assert(sizeof(SequenceEntry_54c830) == 0x18, "SequenceEntry_54c830 size");

// Holds the animations of an object and finds them by name.
class SequenceManager_54c830 : public NiTimeController
{
public:
    // The animation of a name, or nothing.
    Sequence_54c830* GetSequence(const BSFixedString_54c830& a_name) const
    {
        Sequence_54c830*             result = nullptr;
        const BSFixedStringCS_54c830 key(a_name);
        std::uint32_t                hash;
        ComputeHashce25f0(hash, key.data);
        if (entries) {
            const SequenceEntry_54c830* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key.data) {
                        result = entry->value;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return result;
    }

    std::uint8_t                unk48[0x34];  // 48
    std::uint32_t               capacity;     // 7C
    std::uint64_t               unk80;        // 80
    const SequenceEntry_54c830* sentinel;     // 88
    std::uint64_t               unk90;        // 90
    SequenceEntry_54c830*       entries;      // 98
};
static_assert(offsetof(SequenceManager_54c830, capacity) == 0x7C, "SequenceManager_54c830 capacity offset");
static_assert(offsetof(SequenceManager_54c830, entries) == 0x98, "SequenceManager_54c830 entries offset");

// The animated character a clip plays on.
class Graph_54c830
{
public:
    NiAVObject* GetRootbd02e0() const;  // callee at 0xbd02e0

    std::uint8_t unk000[0x248];   // 000
    bool         playsSequences;  // 248
};
static_assert(offsetof(Graph_54c830, playsSequences) == 0x248, "Graph_54c830 playsSequences offset");

struct Context_54c830
{
    std::uint8_t  unk00[0x30];  // 00
    Graph_54c830* graph;        // 30
};
static_assert(offsetof(Context_54c830, graph) == 0x30, "Context_54c830 graph offset");

// A clip that plays an animation of the object instead of one of the skeleton.
class Clip_54c830
{
public:
    std::uint8_t     unk00[0x30];  // 00
    Sequence_54c830* sequence;     // 30
    std::uint8_t     unk38[0x10];  // 38
    const char*      name;         // 48
    std::uint8_t     unk50[0x1D];  // 50
    bool             loops;        // 6D
};
static_assert(offsetof(Clip_54c830, sequence) == 0x30, "Clip_54c830 sequence offset");
static_assert(offsetof(Clip_54c830, name) == 0x48, "Clip_54c830 name offset");
static_assert(offsetof(Clip_54c830, loops) == 0x6D, "Clip_54c830 loops offset");

extern const NiRTTI g_rtti331dd58;  // data at 0x331dd58, the type of the object that holds the animations

class SequenceClipPlayer_54c830
{
public:
    bool Function54c830(Context_54c830* a_context, Clip_54c830* a_clip, float a_time, void* a_arg4);  // compared: 0x54c830
    void Function54cad0(Graph_54c830* a_graph, Sequence_54c830* a_sequence, void* a_arg3);            // callee at 0x54cad0
};
