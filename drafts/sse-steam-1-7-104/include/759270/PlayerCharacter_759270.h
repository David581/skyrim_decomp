// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, TESFaction: EXE_RTTI
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::GetViolentCrimeGold759270, CrimeGold759270, CrimeGoldEntry759270, CrimeGoldTable759270, CrimeGoldTable759270::Find, PlayerCharacter::GetCrimeGold, violent, nonViolent, unk08, unk0C, creditor, gold, next, pad00, pad08, capacity, freeCount, freeIndex, sentinel, allocPad, entries, crimeGold, owner, hash, entry, result, gap000: GUESS(low)
#pragma once

#include <cstdint>

class TESFaction;

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& crc, const void* data);
};

// gold owed to one creditor
struct CrimeGold759270
{
    std::uint32_t violent;
    std::uint32_t nonViolent;
    std::uint32_t unk08;
    std::uint32_t unk0C;
};

struct CrimeGoldEntry759270
{
    const TESFaction* creditor;
    // 0x08
    CrimeGold759270 gold;
    // 0x18
    CrimeGoldEntry759270* next;
};

// hash table from creditor to the gold owed to it
class CrimeGoldTable759270
{
public:
    // the entry kept for the creditor, or null when there is none
    const CrimeGoldEntry759270* Find(const TESFaction* owner) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, owner);
        if (!entries) {
            return nullptr;
        }
        const CrimeGoldEntry759270* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return nullptr;
        }
        do {
            if (entry->creditor == owner) {
                return entry;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return nullptr;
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
    CrimeGoldEntry759270* sentinel;
    // 0x20
    std::uint64_t allocPad;
    // 0x28
    CrimeGoldEntry759270* entries;
};

class PlayerCharacter
{
public:
    // Violent crime gold the player owes the creditor, zero when none is recorded.
    std::uint32_t GetViolentCrimeGold759270(const TESFaction* creditor) const;

    // the record kept for the creditor, all zero when there is none
    CrimeGold759270 GetCrimeGold(const TESFaction* creditor) const
    {
        CrimeGold759270 gold = {};
        if (creditor) {
            if (const CrimeGoldEntry759270* entry = crimeGold.Find(creditor)) {
                gold = entry->gold;
            }
        }
        return gold;
    }

    std::uint8_t gap000[0x3F0];
    // 0x3F0
    CrimeGoldTable759270 crimeGold;
};
