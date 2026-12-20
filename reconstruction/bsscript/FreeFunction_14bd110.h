// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CleanUpScriptList: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::Internal::VirtualMachine::CleanUpScriptList
// AttachedObject14bd110, ScriptList14bd110, Release, Clear, count, unk04, heapEntries, inlineEntry: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct AttachedObject14bd110 {
    void Release();
};

struct ScriptList14bd110 {
    void Clear();

    std::uint32_t count;
    std::uint32_t unk04;
    union {
        std::uintptr_t* heapEntries;
        std::uintptr_t  inlineEntry;
    };
};

static_assert(offsetof(ScriptList14bd110, heapEntries) == 0x8, "heapEntries sits at 0x8");

// Releases all attached script objects in the list and clears the list storage.
void CleanUpScriptList(ScriptList14bd110* list);  // compared: 0x14bd110
