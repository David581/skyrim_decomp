// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x24a6c0 (unmapped/support/Obj24a6c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj3adb90, Part3adb90, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part3adb90
{
public:
    ~Part3adb90();

    std::uint64_t unk00;  // 00
};

class Obj3adb90
{
public:
    ~Obj3adb90();

    Part3adb90 first;   // 00
    Part3adb90 second;  // 08
};
