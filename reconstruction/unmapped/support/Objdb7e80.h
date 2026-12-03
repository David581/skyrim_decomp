// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdb7e80, Functiondb7e80, Valuedb7e80, Release, type, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A tagged value; releasing it frees what it holds.
class Valuedb7e80
{
public:
    void Release();

    std::uint8_t type;  // 00
};

class Objdb7e80
{
public:
    void Functiondb7e80();

    std::uint64_t unk00;  // 00
    Valuedb7e80*  value;  // 08
};
