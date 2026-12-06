// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, TESFaction: EXE_RTTI
// CRC32Calculator, SizeOf64, StolenItemValueStruct, unwitnessed, witnessed, stolenItemValueMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::GetWitnessedStolenValue759680, StolenValueEntry759680, StolenValueTable759680, StolenValueTable759680::Lookup, robbed, value, next, pad00, pad08, capacity, freeCount, freeIndex, sentinel, allocPad, entries, owner, hash, entry, found, gap000: GUESS(low)
#pragma once

#include <cstdint>

class TESFaction;

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& crc, const void* data);
};

// value of the goods stolen from one owner, split by whether the theft was seen
struct StolenItemValueStruct
{
    std::int32_t unwitnessed;
    std::int32_t witnessed;
};

struct StolenValueEntry759680
{
    const TESFaction* robbed;
    // 0x08
    StolenItemValueStruct value;
    // 0x10
    StolenValueEntry759680* next;
};

// hash table from owner faction to the value stolen from it
class StolenValueTable759680
{
public:
    // copies the owner's record into found and reports whether one is kept
    bool Lookup(const TESFaction* owner, StolenItemValueStruct& found) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, owner);
        if (!entries) {
            return false;
        }
        const StolenValueEntry759680* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->robbed == owner) {
                found = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    std::uint64_t pad00;
    // 0x08
    std::uint32_t pad08;
    // 0x0C
    std::uint32_t capacity;
    // 0x10
    std::uint32_t freeCount;
    // 0x14
    std::uint32_t freeIndex;
    // 0x18
    StolenValueEntry759680* sentinel;
    // 0x20
    std::uint64_t allocPad;
    // 0x28
    StolenValueEntry759680* entries;
};

class PlayerCharacter
{
public:
    // Value of the goods the player was seen stealing from the faction, zero when none is recorded.
    std::int32_t GetWitnessedStolenValue759680(const TESFaction* robbed) const;

    std::uint8_t gap000[0x420];
    // 0x420
    StolenValueTable759680 stolenItemValueMap;
};
