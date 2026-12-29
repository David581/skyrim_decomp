// Source exposure: mixed (community declarations; class names from the image RTTI; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace_3e9050: STANDIN EXE_RTTI; a partial view, declared again because the names are private data of the merged views
// behaviorGraphProjectNames: GUESS(low); the name that CommonLibSSE-NG has
// RefObject_3ec3b0, ReleaseRefObject_3ec3b0: from unmapped/support/FreeFunction_3ec3b0.h, labelled there
// ProjectPtr_3e9050, ProjectEntry_3e9050, ProjectMap_3e9050, ProjectStore_3e9050, FileVisitor_3e9050: GUESS(low) STANDIN; the table of 0x31e09f0, which has no typed view in a merged header
// TESRace_3e9050::Function3e9050, HashKeyce25f0, GetHash, GetAt, ForEachFile, ForEachFile3ea820, Acquire, g_projectStore31e09f0, a_*, unk*: GUESS(low)
// key, value, next, capacity, freeCount, lastFree, sentinel, entries, projects, files, object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "unmapped/support/FreeFunction_3ec3b0.h"

void HashKeyce25f0(std::uint32_t* a_hash, const void* a_key);  // callee at 0xce25f0

// Is called with every file of a project. The race sets nothing in it.
struct FileVisitor_3e9050
{
    std::uint64_t unk00;  // 00
};

void ForEachFile3ea820(Member10_3ec3b0& a_files, const FileVisitor_3e9050& a_visitor);  // callee at 0x3ea820

// Holds one reference to a project.
class ProjectPtr_3e9050
{
public:
    ProjectPtr_3e9050() : object(nullptr) {}
    ~ProjectPtr_3e9050() { ReleaseRefObject_3ec3b0(object); }

    ProjectPtr_3e9050& operator=(const ProjectPtr_3e9050& a_other)
    {
        if (object != a_other.object) {
            RefObject_3ec3b0* const old = object;
            object = Acquire(a_other.object);
            ReleaseRefObject_3ec3b0(old);
        }
        return *this;
    }

    // Adds a reference; the count is shared between threads.
    static RefObject_3ec3b0* Acquire(RefObject_3ec3b0* a_object)
    {
        if (a_object) {
            // atomic: the count is shared between threads
            _InterlockedIncrement(&a_object->refCount);
        }
        return a_object;
    }

    explicit operator bool() const { return object != nullptr; }

    RefObject_3ec3b0* object;  // 00
};

struct ProjectEntry_3e9050
{
    BSFixedString        key;    // 00
    ProjectPtr_3e9050    value;  // 08
    ProjectEntry_3e9050* next;   // 10
};

// Finds projects by name.
class ProjectMap_3e9050
{
public:
    static std::uint32_t GetHash(const BSFixedString& a_key)
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key.value);
        return hash;
    }

    // Copies the value of a key; false when the key is not there.
    bool GetAt(const BSFixedString& a_key, ProjectPtr_3e9050& a_value) const
    {
        const std::uint32_t hash = GetHash(a_key);
        if (entries) {
            const ProjectEntry_3e9050* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key.value == a_key.value) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t        unk00;      // 00
    std::uint32_t        unk08;      // 08
    std::uint32_t        capacity;   // 0C
    std::uint32_t        freeCount;  // 10
    std::uint32_t        lastFree;   // 14
    ProjectEntry_3e9050* sentinel;   // 18
    std::uint64_t        unk20;      // 20
    ProjectEntry_3e9050* entries;    // 28
};
static_assert(offsetof(ProjectMap_3e9050, capacity) == 0x0C, "ProjectMap_3e9050::capacity offset");
static_assert(offsetof(ProjectMap_3e9050, entries) == 0x28, "ProjectMap_3e9050::entries offset");

class ProjectStore_3e9050
{
public:
    // Shows the files of a project to a visitor.
    void ForEachFile(const BSFixedString& a_project, const FileVisitor_3e9050& a_visitor)
    {
        ProjectPtr_3e9050 project;
        if (projects.GetAt(a_project, project)) {
            ForEachFile3ea820(project.object->member10, a_visitor);
        }
    }

    std::uint64_t     unk00[2];  // 00
    ProjectMap_3e9050 projects;  // 10
};
static_assert(offsetof(ProjectStore_3e9050, projects) == 0x10, "ProjectStore_3e9050::projects offset");

extern ProjectStore_3e9050* g_projectStore31e09f0;  // data at 0x31e09f0

class TESRace_3e9050
{
public:
    void Function3e9050();  // compared: 0x3e9050

    std::uint64_t unk000[73];                    // 000
    BSFixedString behaviorGraphProjectNames[2];  // 248
};
static_assert(offsetof(TESRace_3e9050, behaviorGraphProjectNames) == 0x248, "TESRace_3e9050::behaviorGraphProjectNames offset");
