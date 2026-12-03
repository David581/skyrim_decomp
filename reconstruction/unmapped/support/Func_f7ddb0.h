// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x149460 (unmapped/support/Func_149460): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:596
// SPDX-License-Identifier: CC0-1.0
// Nodef7ddb0: GUESS(low)
// Basef7ddb0: GUESS(low)
// Midf7ddb0: GUESS(low)
// Func_f7ddb0: GUESS(low)
#pragma once
#include <cstdint>

struct Nodef7ddb0
{
    Nodef7ddb0* next;
    void* key;
    std::uint64_t value;
};

extern void FreeMemf7ddb0(void* ptr);

struct Basef7ddb0
{
    virtual ~Basef7ddb0()
    {
        RemoveAll();
        FreeMemf7ddb0(buckets);
    }

    void RemoveAll();

    std::uint32_t bucketCount;
    Nodef7ddb0** buckets;
    std::uint32_t entryCount;
    std::uint32_t unk1C;
};

struct Midf7ddb0 : Basef7ddb0
{
    ~Midf7ddb0() override
    {
        RemoveAll();
    }
};

struct Func_f7ddb0 : Midf7ddb0
{
    ~Func_f7ddb0() override;

    bool copyKeys;
};
