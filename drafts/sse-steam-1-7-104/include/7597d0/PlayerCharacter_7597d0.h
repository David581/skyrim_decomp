// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter: EXE_RTTI
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function7597d0, CountedKey7597d0, CountRecord7597d0, CountEntry7597d0, CountTable7597d0, Lookup, Assign, InsertHashed, count, extra, key, value, next, gap00, capacity, gap08, sentinel, gap18, entries, gap000, counts, change, current, slotHash, hash, found, updated, keyCopy, record, probe, subject: GUESS(low)
#pragma once

#include <cstdint>

class CountedKey7597d0;

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& hash, std::uint64_t subject);
};

struct CountRecord7597d0
{
    std::uint32_t count;
    std::uint32_t extra;
};

struct CountEntry7597d0
{
    CountedKey7597d0* key;
    CountRecord7597d0 value;
    CountEntry7597d0* next;
};

struct CountTable7597d0
{
    void Lookup(CountedKey7597d0* key, CountRecord7597d0& found) const
    {
        std::uint32_t slotHash;
        CRC32Calculator::SizeOf64(slotHash, reinterpret_cast<std::uintptr_t>(key));
        if (entries) {
            const CountEntry7597d0* probe = &entries[(capacity - 1) & slotHash];
            if (probe->next) {
                do {
                    if (probe->key == key) {
                        found = probe->value;
                        break;
                    }
                    probe = probe->next;
                } while (probe != sentinel);
            }
        }
    }

    // Inserts or replaces the record of a key whose hash is already known.
    void InsertHashed(CountedKey7597d0* const& key, CountRecord7597d0& record, std::uint32_t& hash);

    void Assign(CountedKey7597d0* key, std::uint32_t count)
    {
        CountedKey7597d0* keyCopy = key;
        CountRecord7597d0 updated;
        updated.extra = 0;
        std::uint32_t slotHash;
        CRC32Calculator::SizeOf64(slotHash, reinterpret_cast<std::uintptr_t>(key));
        if (entries) {
            const CountEntry7597d0* probe = &entries[(capacity - 1) & slotHash];
            if (probe->next) {
                do {
                    if (probe->key == key) {
                        updated = probe->value;
                        break;
                    }
                    probe = probe->next;
                } while (probe != sentinel);
            }
        }
        updated.count = count;
        InsertHashed(keyCopy, updated, slotHash);
    }

    std::uint32_t gap00;
    // 0x04
    std::uint32_t capacity;
    std::uint8_t gap08[0x8];
    // 0x10
    CountEntry7597d0* sentinel;
    std::uint8_t gap18[0x8];
    // 0x20
    CountEntry7597d0* entries;
};

class PlayerCharacter
{
public:
    void Function7597d0(CountedKey7597d0* key, std::int32_t change);

    std::uint8_t gap000[0x428];
    // 0x428
    CountTable7597d0 counts;
};
