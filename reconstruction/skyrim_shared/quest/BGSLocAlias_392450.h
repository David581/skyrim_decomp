// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSLocAlias::~BGSLocAlias, from BGSLocAlias::~BGSLocAlias (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_a_f4.cpp:158, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_a_f4.cpp:158
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocAlias, BGSBaseAlias: EXE_RTTI
// BSFixedString, TESCondition, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSBaseAlias::flags, BGSBaseAlias::fillType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocAlias::forcedLocation, BGSLocAlias::forcedFromAlias, BGSLocAlias::forcedAliasFilter, BGSLocAlias::forcedFromEvent, BGSLocAlias::forcedEventData, BGSLocAlias::externalQuest, BGSLocAlias::externalAlias: GUESS(low); pForcedLoc, uiForcedFromAlias, pForcedFromAliasFilter, uiForcedFromEvent, uiForcedEventData, pExternalQuest and uiExternalAlias in momusdigital/f4_decomp; fitted to the offsets of this build
// BSFixedString::~BSFixedString, BSFixedString::text, a_text, ScatterTable, ScatterTable::Entry, ScatterTable::Entry::key, ScatterTable::unk00, ScatterTable::capacity, ScatterTable::free, ScatterTable::unk14, ScatterTable::sentinel, ScatterTable::unk20, ScatterTable::entries, ScatterTable::Remove, HashPointer_ce25f0, a_hash, a_pointer, a_key, hash, entry, previous, g_209a378, TESQuest: GUESS(low); the table is named by its address
// ScatterTable::Entry::value, ScatterTable::Entry::next, next: GUESS(low); members of our own table view and a local variable
// BGSLocAlias::conditions, BSFixedString::BSFixedString, a_rhs, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// The shared text of a fixed string.
class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);  // callee at 0x34c4c0
    BSFixedString(const BSFixedString& a_rhs);   // callee at 0xeb1040
    ~BSFixedString();                            // callee at 0xeb1100

    const char* text;  // 00
};

class TESQuest;

// The conditions of an alias.
class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();  // callee at 0x4a6810

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias() {}  // 00

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    std::uint16_t fillType;     // 20
};
static_assert(sizeof(BGSBaseAlias) == 0x28, "BGSBaseAlias size");

class BGSLocAlias : public BGSBaseAlias
{
public:
    ~BGSLocAlias() override;  // 00, compared: 0x392450

    void*         forcedLocation;     // 28
    std::uint32_t forcedFromAlias;    // 30
    void*         forcedAliasFilter;  // 38
    std::uint32_t forcedFromEvent;    // 40
    std::uint32_t forcedEventData;    // 44
    void*         externalQuest;      // 48
    std::uint32_t externalAlias;      // 50
    TESCondition* conditions;         // 58
};
static_assert(offsetof(BGSLocAlias, forcedFromEvent) == 0x40, "BGSLocAlias::forcedFromEvent offset");
static_assert(offsetof(BGSLocAlias, conditions) == 0x58, "BGSLocAlias::conditions offset");

void HashPointer_ce25f0(std::uint32_t& a_hash, const void* a_pointer);  // callee at 0xce25f0

// A hash table whose entries that share a slot are chained; the chain ends at a fixed address.
template <class K, class V>
struct ScatterTable
{
    struct Entry
    {
        K      key;    // 00
        V      value;  // 08
        Entry* next;   // 10; null while the entry is free
    };

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t free;        // 10
    std::uint32_t unk14;       // 14
    Entry*        sentinel;    // 18
    std::uint8_t  unk20[0x8];  // 20
    Entry*        entries;     // 28

    // Removes the entry of a key, if there is one. The next entry of the chain moves into its place.
    void Remove(const K& a_key)
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_key);
        if (!entries) {
            return;
        }
        Entry* entry = entries + (hash & (capacity - 1));
        if (!entry->next) {
            return;
        }
        Entry* previous = nullptr;
        do {
            if (entry->key == a_key) {
                Entry* const next = entry->next;
                if (next == sentinel) {
                    if (previous) {
                        previous->next = sentinel;
                    }
                    entry->next = nullptr;
                } else {
                    entry->next = nullptr;
                    memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                    next->next = nullptr;
                }
                ++free;
                break;
            }
            previous = entry;
            entry = entry->next;
        } while (entry != sentinel);
    }
};
extern ScatterTable<const BGSLocAlias*, void*> g_209a378;
