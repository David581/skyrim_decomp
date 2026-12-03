// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdc3990, Functiondc3990, Valuedc3990, Release, type, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A tagged value; releasing it frees what it holds.
class Valuedc3990
{
public:
    void Release();

    std::uint8_t type;  // 00
};

class Objdc3990
{
public:
    void Functiondc3990();

    std::uint64_t unk00;  // 00
    Valuedc3990*  value;  // 08
};
