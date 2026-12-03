// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x149460 (unmapped/support/Func_149460): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:596
// SPDX-License-Identifier: CC0-1.0
// Nodeee8c40: GUESS(low)
// Baseee8c40: GUESS(low)
// Midee8c40: GUESS(low)
// Func_ee8c40: GUESS(low)
#pragma once
#include <cstdint>

struct Nodeee8c40
{
    Nodeee8c40* next;
    void* key;
    std::uint64_t value;
};

extern void FreeMemee8c40(void* ptr);

struct Baseee8c40
{
    virtual ~Baseee8c40()
    {
        RemoveAll();
        FreeMemee8c40(buckets);
    }

    void RemoveAll();

    std::uint32_t bucketCount;
    Nodeee8c40** buckets;
    std::uint32_t entryCount;
    std::uint32_t unk1C;
};

struct Midee8c40 : Baseee8c40
{
    ~Midee8c40() override
    {
        RemoveAll();
    }
};

struct Func_ee8c40 : Midee8c40
{
    ~Func_ee8c40() override;

    bool copyKeys;
};
