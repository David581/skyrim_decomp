// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x149460 (unmapped/support/Func_149460): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:596
// SPDX-License-Identifier: CC0-1.0
// Nodeee8ce0: GUESS(low)
// Baseee8ce0: GUESS(low)
// Midee8ce0: GUESS(low)
// Func_ee8ce0: GUESS(low)
#pragma once
#include <cstdint>

struct Nodeee8ce0
{
    Nodeee8ce0* next;
    void* key;
    std::uint64_t value;
};

extern void FreeMemee8ce0(void* ptr);

struct Baseee8ce0
{
    virtual ~Baseee8ce0()
    {
        RemoveAll();
        FreeMemee8ce0(buckets);
    }

    void RemoveAll();

    std::uint32_t bucketCount;
    Nodeee8ce0** buckets;
    std::uint32_t entryCount;
    std::uint32_t unk1C;
};

struct Midee8ce0 : Baseee8ce0
{
    ~Midee8ce0() override
    {
        RemoveAll();
    }
};

struct Func_ee8ce0 : Midee8ce0
{
    ~Func_ee8ce0() override;

    bool copyKeys;
};
