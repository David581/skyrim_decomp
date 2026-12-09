// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x596540 (unmapped/support/Obj596540): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obja6be90, Basea6be90, Membera6be90, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Basea6be90
{
public:
    ~Basea6be90();

    std::uint8_t unk00[0x28];  // 00
};

class Membera6be90
{
public:
    ~Membera6be90();

    std::uint64_t unk00;  // 00
};

class Obja6be90 : public Basea6be90
{
public:
    ~Obja6be90();

    Membera6be90 member;  // 28
};
