// Source exposure: mixed (sibling source: the body of a constructor in momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_5_o2.cpp:1532
// Adapted bodies: Ownerd70260::Ownerd70260, from src/f4staging/f4blk_1421b0000_5_o2.cpp (0x1421b59e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownerd70260::Ownerd70260: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// a_value, Formatterd70260, Initd70260, Numericd70260, Unk_00, unk08, unk10, Flags24, R0, R1, R2, R3, Precision, Width, PrefixChar, ValueStr, Base, SignedValue, IsLongLong, Value, Buff: GUESS(low)
#pragma once

#include <cstdint>

// guess: the base every formatter shares.
class Formatterd70260
{
public:
    // Clears the two members.
    Formatterd70260() : unk08(nullptr), unk10(0) {}
    virtual void Unk_00();

    void*        unk08;  // 08
    std::uint8_t unk10;  // 10
};

// guess: an interface with no data of its own.
class __declspec(novtable) Initd70260
{
public:
    virtual void Unk_00();
};

// guess: the settings and text position of a number formatter.
class Numericd70260
{
public:
    // Sets precision and width to 1, the 7-bit field to 0x20, the first flag only, and no text.
    Numericd70260() :
        Precision(1), Width(1), Flags24(0x20), PrefixChar(0), R0(true), R1(false), R2(false), R3(false), ValueStr(nullptr)
    {
    }

    std::uint32_t Precision : 5;  // 00
    std::uint32_t Width : 5;      // 00
    std::uint8_t  Flags24 : 7;    // 04
    char          PrefixChar;     // 05
    bool          R0 : 1;         // 06
    bool          R1 : 1;         // 06
    bool          R2 : 1;         // 06
    bool          R3 : 1;         // 06
    char*         ValueStr;       // 08
};

// guess: a formatter for a 64-bit integer.
class Ownerd70260 : public Formatterd70260, public Initd70260, public Numericd70260
{
public:
    explicit Ownerd70260(std::int64_t a_value);

    std::uint32_t      Base : 5;         // 30
    const bool         SignedValue : 1;  // 34
    bool               IsLongLong : 1;   // 34
    const std::int64_t Value;            // 38
    char               Buff[29];         // 40
};
