// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GASObject: EXE_RTTI
// GASObject::GetMemberSlot, GASObject::FindMemberIndex, GASObject::FindEntry, GASNameNode, GASMemberSlot, GASMemberEntry, GASMemberTable, AssignValue and the members, entries, propertyFlags, slot, table, unk00, unk02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASNameNode;

struct GASMemberSlot
{
    void AssignValue(const GASMemberSlot& source);

    std::uint8_t unk00;
    std::uint8_t propertyFlags;
    std::uint8_t unk02[0x26];
};
static_assert(sizeof(GASMemberSlot) == 0x28, "slot size");

struct GASMemberEntry
{
    std::uint64_t unk00;
    GASMemberSlot slot;
};
static_assert(sizeof(GASMemberEntry) == 0x30, "entry size");

struct GASMemberTable
{
    std::uint8_t   unk00[0x18];
    GASMemberEntry entries[1];
};

class GASObject
{
public:
    // Copies the named member's slot into the output when it exists.
    bool GetMemberSlot(const GASNameNode* name, GASMemberSlot* output);

private:
    std::int64_t FindMemberIndex(const GASNameNode* name);

    // Entry for the name, or null when the name is not a member.
    GASMemberEntry* FindEntry(const GASNameNode* name)
    {
        const std::int64_t index = FindMemberIndex(name);
        return index < 0 ? nullptr : &table->entries[index];
    }

    GASMemberTable* table;
};
