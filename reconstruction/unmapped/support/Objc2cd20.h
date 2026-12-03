// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6170 (unmapped/support/Objae6170): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc2cd20, Functionc2cd20, Queryc2cd20, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Queryc2cd20
{
public:
    explicit Queryc2cd20(void* a_filter);

    void*        result;       // 00
    std::uint8_t unk08[0x68];  // 08
};

class Objc2cd20
{
public:
    static void* Functionc2cd20();
};
