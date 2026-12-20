// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ShowQuests: CRASHLOGGER_PDB(59818@2026.10.24)
// FormArrayIter3742f0, FormArray3742f0, DataHandler3742f0: STANDIN GUESS(low)
// VisitQuest3742f0, g_dataHandler3742f0, ptr, elems, cap, unk0C, elemCount, unk00, quests: GUESS(low)
// paramInfo, scriptData, thisObj, containingObj, scriptObj, locals, result, opcodeOffsetPtr: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct FormArrayIter3742f0
{
    explicit FormArrayIter3742f0(void** p)
        : ptr(p)
    {
    }

    FormArrayIter3742f0(const FormArrayIter3742f0& other)
        : ptr(other.ptr)
    {
    }

    ~FormArrayIter3742f0() {}

    bool operator!=(const FormArrayIter3742f0& other) const
    {
        return ptr != other.ptr;
    }

    void** ptr;
};

struct FormArray3742f0
{
    void**        elems;
    std::uint32_t cap;
    std::uint32_t unk0C;
    std::uint32_t elemCount;
};
static_assert(offsetof(FormArray3742f0, elemCount) == 0x10, "elemCount sits at 0x10");

struct DataHandler3742f0
{
    std::uint8_t    unk00[0x748];
    FormArray3742f0 quests;
};
static_assert(offsetof(DataHandler3742f0, quests) == 0x748, "quests sits at 0x748");

extern DataHandler3742f0* g_dataHandler3742f0;

std::uint32_t VisitQuest3742f0(void* quest);

// Console command handler: iterates over all loaded quest forms and prints each one until the
// visitor stops. The command takes no parameters, so the handler arguments are unused.
bool ShowQuests(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x3742f0
