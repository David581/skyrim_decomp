// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdc0a40, Functiondc0a40, Valuedc0a40, Release, type, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A tagged value; releasing it frees what it holds.
class Valuedc0a40
{
public:
    void Release();

    std::uint8_t type;  // 00
};

class Objdc0a40
{
public:
    void Functiondc0a40();

    std::uint64_t unk00;  // 00
    Valuedc0a40*  value;  // 08
};
