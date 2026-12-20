// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondb6b50, Valuedb6b50, Environmentdb6b50, Calldb6b50, Functiond0c7f0, Functiond0e090, Functiond0cd70: GUESS(low) STANDIN
// a script-callable math function over a tagged value; the original classes are unknown
#pragma once

#include <cstdint>

class Environmentdb6b50;

class Valuedb6b50
{
public:
    double Functiond0e090(Environmentdb6b50* a_environment) const;  // the value as a number
    void Functiond0cd70();                                          // releases a held reference

    // stores a number, releasing what the value held when its kind owns a reference
    void SetNumber(double a_number)
    {
        if (kind >= 5) {
            Functiond0cd70();
        }
        number = a_number;
        kind = 3;
    }

    std::uint8_t kind;   // 00
    double number;       // 08
};

class Calldb6b50
{
public:
    Valuedb6b50* Functiond0c7f0(std::int32_t a_index);  // one argument of the call

    void* unk00;                       // 00
    Valuedb6b50* result;               // 08
    void* unk10;                       // 10
    void* unk18;                       // 18
    void* unk20;                       // 20
    void* unk28;                       // 28
    Environmentdb6b50* environment;    // 30
};

void Functiondb6b50(Calldb6b50* a_call);  // compared: 0xdb6b50
