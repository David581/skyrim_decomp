// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESForm: EXE_RTTI
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function759990, CountValue, CountEntry, CountMap, CountMap::InsertHashed, GetValue, SetCount, Find, insertKey: GUESS(low)
// key, value, next, first, count, capacity, sentinel, entries, formCounts, gap000, gap00, gap08, gap18: GUESS(low)
#pragma once

#include <cstdint>

class TESForm;

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& crc, std::uint64_t data);
};

struct CountValue
{
    CountValue() :
        first(0),
        count(0)
    {}

    std::uint32_t first;
    std::int32_t  count;
};

struct CountEntry
{
    TESForm*    key;
    CountValue  value;
    CountEntry* next;
};

class CountMap
{
public:
    void InsertHashed(TESForm* const& key, const CountValue& value, const std::uint32_t& hash);

    bool Find(TESForm* key, std::uint32_t hash, CountValue& value) const
    {
        if (!entries) {
            return false;
        }
        CountEntry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == key) {
                value = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    CountValue GetValue(TESForm* key) const
    {
        CountValue value;
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uintptr_t>(key));
        Find(key, hash, value);
        return value;
    }

    void SetCount(TESForm* key, std::int32_t count)
    {
        TESForm* insertKey = key;
        CountValue value;
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uintptr_t>(key));
        Find(key, hash, value);
        value.count = count;
        InsertHashed(insertKey, value, hash);
    }

    std::uint32_t gap00;
    // 04
    std::uint32_t capacity;
    std::uint8_t  gap08[0x8];
    // 10
    CountEntry*   sentinel;
    std::uint8_t  gap18[0x8];
    // 20
    CountEntry*   entries;
};

class PlayerCharacter
{
public:
    void Function759990(TESForm* form, std::int32_t delta);

    std::uint8_t gap000[0x428];
    // 428
    CountMap     formCounts;
};
