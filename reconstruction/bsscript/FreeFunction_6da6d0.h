// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Func1: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::NativeFunction0_BGSSoundCategory_void_::Func1
// Functor6da6d0, EntryList6da6d0, Target6da6d0, Visitor6da6d0, GetEntryList, Visit, items, count, visitor, unk00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Visitor6da6d0 {
    std::uint32_t Visit(void* entry);
};

struct EntryList6da6d0 {
    void**        items;
    std::uint8_t  unk08[0x8];
    std::uint32_t count;
};

struct Target6da6d0 {
    EntryList6da6d0* GetEntryList();
};

struct Functor6da6d0 {
    std::uint8_t   unk00[0x8];
    Visitor6da6d0* visitor;
};

static_assert(offsetof(EntryList6da6d0, count) == 0x10, "count sits at 0x10");
static_assert(offsetof(Functor6da6d0, visitor) == 0x8, "visitor sits at 0x8");

// Visits each entry in the target's list until a visit returns a non-continue result.
std::uint32_t Func1(Functor6da6d0* self, Target6da6d0* target);  // compared: 0x6da6d0
