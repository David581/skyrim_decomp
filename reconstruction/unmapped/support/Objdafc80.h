// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdafc80, Functiondafc80, Valuedafc80, Release, type, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A tagged value; releasing it frees what it holds.
class Valuedafc80
{
public:
    void Release();

    std::uint8_t type;  // 00
};

class Objdafc80
{
public:
    void Functiondafc80();

    std::uint64_t unk00;  // 00
    Valuedafc80*  value;  // 08
};
