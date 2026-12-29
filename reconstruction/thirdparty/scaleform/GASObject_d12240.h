// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of this folder).
// Code origin: adapted
// Adapted bodies: MemberIterator::IsEnd, MemberTable::FindAlt and MemberTable::RemoveAlt follow const_iterator::IsEnd, FindAlt and RemoveAlt of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectInterface, GASObjectInterface_01, GASObjectInterface_02, GASObjectInterface_03, GASObjectInterface_04, GASObjectInterface_05, GASObject, GASStringContext, GASGlobalContext, GRefCountBaseGC, globalContext, version, __proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindIndex, FindAlt, RemoveAlt, IsEnd, IsEmpty, IsEndOfChain, Clear, entryCount, sizeMask, nextInChain, value, table, hash, index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names that GHashSetBase and its entries have there, used here for the plain structs of the table
// DeleteMember, IsCaseSensitive, GetBuiltin, builtins, SetNameChanged, kLastCaseless, kBuiltinDeleteNotified, GASMember, propFlags, kDontDelete, kEmpty, kEndOfChain: GUESS(low)
// MemberKey, MemberEntry, MemberTableData, MemberTable, MemberIterator, FindCaseSensitive, FindCaseInsensitive, Find, entries, name, members: GUESS(low)
// unk00, unk02, unk10, a_context, a_name, a_key, a_source, a_hash, a_index, a_caseSensitive: GUESS(low)
// GRefCountBaseGC_00, GRefCountBaseGC_01: GUESS(low)
// unk08, unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASStringNode_d0aa20.h"

// Everything that the scripts of one movie share; only the built-in strings up to the one used here are declared.
class GASGlobalContext : public GRefCountNTSImpl
{
public:
    // The place in the table of the built-in name whose removal is noted.
    static constexpr std::size_t kBuiltinDeleteNotified = 102;

    GASString builtins[kBuiltinDeleteNotified + 1];  // 010
};

// The movie's shared data together with the version of the file that runs.
class GASStringContext
{
public:
    // The last file version whose scripts ignore the case of names.
    static constexpr std::uint8_t kLastCaseless = 6;

    // Whether names that differ only in case are different names.
    bool IsCaseSensitive() const { return version > kLastCaseless; }
    // One of the strings that the engine itself uses.
    const GASString& GetBuiltin(std::size_t a_index) const { return globalContext->builtins[a_index]; }
    // Notes in the movie that this name was touched.
    void SetNameChanged();  // callee at 0xd2b1f0

    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};

// The value of a member; only its flags are used here.
struct GASMember
{
    // The member cannot be removed by a script.
    static constexpr std::uint8_t kDontDelete = 2;

    std::uint8_t unk00;        // 00
    std::uint8_t propFlags;    // 01
    std::uint8_t unk02[0x1E];  // 02
};
static_assert(sizeof(GASMember) == 0x20, "GASMember size");

// One place of the member table: its link in the chain, the name and the value.
struct MemberEntry
{
    static constexpr std::int64_t kEmpty = -2;
    static constexpr std::int64_t kEndOfChain = -1;

    // Whether the place holds no member.
    bool IsEmpty() const { return nextInChain == kEmpty; }
    // Whether no member follows in the chain.
    bool IsEndOfChain() const { return nextInChain == kEndOfChain; }
    // Releases the name and the value and marks the place empty.
    void Clear();  // callee at 0xd12190
    // Takes over the link, the name and the value of another place.
    MemberEntry& operator=(const MemberEntry& a_source);  // callee at 0xd10e80

    std::int64_t nextInChain;   // 00
    GASString    name;   // 08
    GASMember    value;  // 10
};
static_assert(sizeof(MemberEntry) == 0x30, "MemberEntry size");

// The allocation of a table: the counts and then the places.
struct MemberTableData
{
    std::size_t entryCount;  // 00
    std::size_t sizeMask;    // 08
    MemberEntry entries[1];  // 10
};

// What the lookup that ignores case takes: it refers to the name.
struct MemberKey
{
    const GASString* name;  // 00
};

struct MemberTable;

// A place found in a table, or nothing.
struct MemberIterator
{
    MemberIterator() : hash(nullptr), index(0) {}
    MemberIterator(MemberTable* a_hash, std::int64_t a_index) : hash(a_hash), index(a_index) {}
    bool IsEnd() const;

    MemberTable* hash;   // 00
    std::int64_t index;  // 08
};

// The hash table that holds the members of an object.
struct MemberTable
{
    std::int64_t FindIndex(const GASString& a_name) const;  // callee at 0xd10dc0
    std::int64_t FindIndex(const MemberKey& a_key) const;   // callee at 0xd10c40

    // The place that the key leads to, or nothing.
    template <class K>
    MemberIterator FindAlt(const K& a_key)
    {
        const std::int64_t index = FindIndex(a_key);
        if (index >= 0) {
            return MemberIterator(this, index);
        }
        return MemberIterator();
    }

    // The place of the name, told apart by case, or nothing.
    MemberIterator FindCaseSensitive(const GASString& a_name) { return FindAlt(a_name); }

    // The place of the name without regard to case, or nothing. Makes the lower-case twin of the name first if it has none.
    MemberIterator FindCaseInsensitive(const GASString& a_name)
    {
        const MemberKey key{ &a_name };
        if (!a_name.node->lowercase) {
            a_name.node->ResolveLowercase();
        }
        return FindAlt(key);
    }

    // The place of the name, or nothing.
    MemberIterator Find(const GASString& a_name, bool a_caseSensitive)
    {
        return a_caseSensitive ? FindCaseSensitive(a_name) : FindCaseInsensitive(a_name);
    }

    // Takes the member with this very name out of its chain.
    void RemoveAlt(const GASString& a_name)
    {
        if (!table) {
            return;
        }
        const std::size_t mask = table->sizeMask;
        std::int64_t      index = static_cast<std::int64_t>(a_name.node->hash & mask);
        MemberEntry*      entry = &table->entries[index];
        if (entry->IsEmpty() || (entry->name.node->hash & mask) != static_cast<std::size_t>(index)) {
            return;
        }
        const std::int64_t naturalIndex = index;
        std::int64_t       prevIndex = MemberEntry::kEndOfChain;
        while ((entry->name.node->hash & mask) != static_cast<std::size_t>(naturalIndex) || entry->name.node != a_name.node) {
            prevIndex = index;
            index = entry->nextInChain;
            if (index == MemberEntry::kEndOfChain) {
                return;
            }
            entry = &table->entries[index];
        }
        if (naturalIndex == index) {
            // The head of a chain stays in its place: the second member moves into it.
            if (!entry->IsEndOfChain()) {
                MemberEntry* second = &table->entries[entry->nextInChain];
                entry->Clear();
                *entry = *second;
                entry = second;
            }
        } else {
            table->entries[prevIndex].nextInChain = entry->nextInChain;
        }
        entry->Clear();
        --table->entryCount;
    }

    MemberTableData* table;  // 00
};

// Whether nothing was found, or the table no longer has such a place.
inline bool MemberIterator::IsEnd() const
{
    return !hash || !hash->table || index > static_cast<std::int64_t>(hash->table->sizeMask);
}

class GASObject;

// The first base of an object, which the collector watches.
class GRefCountBaseGC
{
public:
    virtual void GRefCountBaseGC_00();  // 00
    virtual void GRefCountBaseGC_01();  // 01
    virtual ~GRefCountBaseGC();         // 02

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// The part of an object that scripts reach; only the slots up to the one overridden here are declared.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();                                                      // 00
    virtual void GASObjectInterface_01();                                               // 01
    virtual void GASObjectInterface_02();                                               // 02
    virtual void GASObjectInterface_03();                                               // 03
    virtual void GASObjectInterface_04();                                               // 04
    virtual void GASObjectInterface_05();                                               // 05
    virtual bool DeleteMember(GASStringContext* a_context, const GASString& a_name);    // 06

    std::uint64_t unk08;      // 08
    GASObject*    __proto__;  // 10
};

// A script object: its members live in a table behind the interface part.
class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    bool DeleteMember(GASStringContext* a_context, const GASString& a_name) override;  // compared: 0xd12240

    MemberTable members;  // 38
};
static_assert(offsetof(GASObject, members) == 0x38, "GASObject::members offset");
