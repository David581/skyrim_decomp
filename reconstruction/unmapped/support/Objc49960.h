// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6fb0 (unmapped/support/Objae6fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc49960, Functionc49960, Queryc49960, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Queryc49960
{
public:
    explicit Queryc49960(void* a_filter);

    std::uint64_t result;          // 00
    std::uint8_t  unk08[0x88];       // 08
};

class Objc49960
{
public:
    static std::uint64_t Functionc49960();
};
