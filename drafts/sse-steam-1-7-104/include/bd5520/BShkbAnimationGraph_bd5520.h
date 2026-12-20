// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph: EXE_RTTI
// BShkbUtils::GetCurrentVariableSetFromGraph, projectName, projectDBData, behaviorGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// unk1F8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph::GetVariableQuadbd5520, QuadValue, quadValues, x, y, z, w: GUESS(low)
// BSFixedString, hkbBehaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here only as far as this unit uses them
// ProjectDBData, VariableNameEntry, VariableNameTable, VariableValueSet, VariableWord, Functionce25f0, unk00, wordValues, wordCount, quadValues, key, value, next, capacity, free, good, sentinel, entries, variableNames, a_name, a_result, a_hash, a_key, a_graph, GetAt, GetQuad, a_index, a_compared, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    bool operator==(const BSFixedString& a_compared) const { return value == a_compared.value; }

    const char* value;
};

class hkbBehaviorGraph;

void Functionce25f0(std::uint32_t* a_hash, const char* a_key);

// One slot of the variable name table: the name, its variable index and the chain link.
struct VariableNameEntry
{
    BSFixedString      key;    // 00
    std::int32_t       value;  // 08
    std::uint32_t      unk0C;  // 0C
    VariableNameEntry* next;   // 10
};
static_assert(sizeof(VariableNameEntry) == 0x18, "table slots are 0x18 bytes");

// A scatter table from variable names to variable indexes.
struct VariableNameTable
{
    std::uint64_t      unk00;     // 00
    std::uint32_t      unk08;     // 08
    std::uint32_t      capacity;  // 0C
    std::uint32_t      free;      // 10
    std::uint32_t      good;      // 14
    VariableNameEntry* sentinel;  // 18
    std::uint64_t      unk20;     // 20
    VariableNameEntry* entries;   // 28

    // Finds the name's chain and copies the stored index out when the name is present.
    bool GetAt(const BSFixedString& a_key, std::int32_t& a_index) const
    {
        std::uint32_t hash;
        Functionce25f0(&hash, a_key.value);
        if (entries) {
            const VariableNameEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_index = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }
};

struct ProjectDBData
{
    std::uint8_t      unk00[0x70];    // 00
    VariableNameTable variableNames;  // 70
};

union VariableWord
{
    std::int32_t asInt;
    float        asFloat;
};

// Four floats read as one unit.
struct QuadValue
{
    float x;
    float y;
    float z;
    float w;
};

struct VariableValueSet
{
    std::uint8_t  unk00[0x10];  // 00
    VariableWord* wordValues;   // 10
    std::int32_t  wordCount;    // 18
    std::uint32_t unk1C;        // 1C
    QuadValue*    quadValues;   // 20

    // Copies the quad that the word at the index refers to.
    bool GetQuad(std::int32_t a_index, QuadValue& a_out) const
    {
        a_out = quadValues[wordValues[a_index].asInt];
        return true;
    }
};

class BShkbUtils
{
public:
    static VariableValueSet* GetCurrentVariableSetFromGraph(hkbBehaviorGraph* a_graph);
};

class BShkbAnimationGraph
{
public:
    bool GetVariableQuadbd5520(const BSFixedString& a_name, QuadValue& a_result);  // compared: 0xbd5520

    std::uint8_t       unk00[0x1F0];   // 000
    BSFixedString      projectName;    // 1F0
    void*              unk1F8;         // 1F8
    ProjectDBData*     projectDBData;  // 200
    hkbBehaviorGraph*  behaviorGraph;  // 208
};
static_assert(offsetof(BShkbAnimationGraph, behaviorGraph) == 0x208, "behaviorGraph offset");
